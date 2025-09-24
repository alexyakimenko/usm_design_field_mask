#include "../player.h"

#include <stdio.h>

void print_player_with_field_mask(const Player* player, const Player_Field_Mask* mask) {
    if (mask->name) {
        printf("Player Name: %s\n", player->name);
    }
    if (mask->health) {
        printf("Health: %d\n", player->health);
    }
    if (mask->max_health) {
        printf("Max Health: %d\n", player->max_health);
    }
    if (mask->role) {
        switch (player->role) {
            case Admin:
                printf("Role: Admin\n");
                break;
            case Regular:
                printf("Role: Regular\n");
                break;
        }
    }
    if (mask->score) {
        printf("Score: %f\n", player->score);
    }
}
