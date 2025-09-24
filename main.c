#include <stdio.h>

#include "src/player_repository.h"
#include "src/player.h"

void seed_players() {
    add_player((Player){
            .name = "Sergey",
            .health = 100,
            .max_health = 100,
            .score = 76.2,
            .role = Regular
        });
    add_player((Player){
            .name = "Alex",
            .health = 90,
            .max_health = 120,
            .score = 100.0,
            .role = Admin
        });
    add_player((Player){
            .name = "John",
            .health = 90,
            .max_health = 190,
            .score = 100.0,
            .role = Admin
        });
}

int main(void) {
    player_repository_init();
    seed_players();
    const Player* player1 = find_by_name("John");
    const Player* player2 = find_by_name("Alex");

    if (compare_players_with_field_mask(player1, player2, Score | Health)) {
        printf("equal");
    } else {
        printf("different");
    }

    return 0;
}
