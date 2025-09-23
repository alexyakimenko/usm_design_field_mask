#pragma once

typedef enum role {
    Regular,
    Admin
} Role;

typedef struct player {
    int id;
    const char* name;
    int health;
    int max_health;
    float score;
    Role role;
} Player;

typedef struct player_list {
    Player* players;
    int players_size;
} Player_List;

