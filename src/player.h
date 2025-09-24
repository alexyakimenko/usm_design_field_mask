#pragma once
#include "types.h"

typedef enum role {
    Regular,
    Admin
} Role;

typedef struct player {
    const char* name;
    int health;
    int max_health;
    double score;
    Role role;
} Player;

typedef enum player_field_mask {
    Name        = 1 << 0,
    Health      = 1 << 1,
    MaxHealth   = 1 << 2,
    Score       = 1 << 3,
    RoleField   = 1 << 4
} Player_Field_Mask;


void print_player_with_field_mask(const Player* player, u8 mask);
bool compare_players_with_field_mask(const Player* player1, const Player* player2, u8 mask);
