#pragma once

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

typedef struct player_field_mask {
    bool name;
    bool health;
    bool max_health;
    bool score;
    bool role;
} Player_Field_Mask;


void print_player_with_field_mask(const Player* player, const Player_Field_Mask* mask);
