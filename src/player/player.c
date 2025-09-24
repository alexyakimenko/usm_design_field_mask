#include "../player.h"

#include <stdio.h>
#include <string.h>

void print_player_with_field_mask(const Player* player, u8 mask) {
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

