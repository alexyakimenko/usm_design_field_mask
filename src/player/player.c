#include "../player.h"

#include <stdio.h>
#include <string.h>

void print_player_with_field_mask(const Player* player, const u8 mask) {
    if (mask & Name) {
        printf("Player Name: %s\n", player->name);
    }
    if (mask & Health) {
        printf("Health: %d\n", player->health);
    }
    if (mask & MaxHealth) {
        printf("Max Health: %d\n", player->max_health);
    }
    if (mask & RoleField) {
        switch (player->role) {
            case Admin:
                printf("Role: Admin\n");
                break;
            case Regular:
                printf("Role: Regular\n");
                break;
        }
    }
    if (mask & Score) {
        printf("Score: %f\n", player->score);
    }
}

bool compare_players_with_field_mask(const Player* player1, const Player* player2, const u8 mask) {
    if ((mask & Name) && strcmp(player1->name, player2->name) != 0) {
        return false;
    }
    if ((mask & Health) && player1->health != player2->health) {
        return false;
    }
    if ((mask & MaxHealth) && player1->max_health != player2->max_health) {
        return false;
    }
    if ((mask & RoleField) && player1->role != player2->role) {
        return false;
    }
    if ((mask & Score) && player1->score != player2->score) {
        return false;
    }
    return true;
}

void update_player_with_field_mask(Player* player, const Player* new_values, const u8 mask) {
    if (mask & Name) {
       player->name = new_values->name;
    }
    if (mask & Health) {
        player->health = new_values->health;
    }
    if (mask & MaxHealth) {
        player->max_health = new_values->max_health;
    }
    if (mask & RoleField) {
        player->role = new_values->role;
    }
    if (mask & Score) {
        player->score = new_values->score;
    }
}

bool has_fields(const u8 mask, const u8 required) {
 return (mask & required) == required;
}

void copy_players_with_field_mask(const Array_List* players, const Player* src, const u8 compare_mask, const u8 replace_mask) {
    for (size_t i = 0; i < players->length; ++i) {
        Player* p = array_list_get(players, i);
        bool equal = true;

        if ((compare_mask & Name) && strcmp(p->name, src->name) != 0)
            equal = false;
        if ((compare_mask & Health) && p->health != src->health)
            equal = false;
        if ((compare_mask & MaxHealth) && p->max_health != src->max_health)
            equal = false;
        if ((compare_mask & RoleField) && p->role != src->role)
            equal = false;
        if ((compare_mask & Score) && p->score != src->score)
            equal = false;

        if (!equal)
            continue;

        if (replace_mask & Name)
            p->name = src->name;
        if (replace_mask & Health)
            p->health = src->health;
        if (replace_mask & MaxHealth)
            p->max_health = src->max_health;
        if (replace_mask & RoleField)
            p->role = src->role;
        if (replace_mask & Score)
            p->score = src->score;
    }
}
