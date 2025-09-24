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
            .health = 88,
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
    const Player* player = find_by_name("John");

     const Player_Field_Mask mask = {
        .name = true,
        .health = true,
        .max_health = true,
        .score = true,
        .role = true
    };

    print_player_with_field_mask(player, &mask);

    return 0;
}
