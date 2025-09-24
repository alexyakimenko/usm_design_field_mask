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

    const Player src = {
        .name = "John",
        .health = 0,
    };

    copy_players_with_field_mask(get_all_players(), &src, Name, Health);

    print_player_with_field_mask(player1, (u8)~0);

    return 0;
}
