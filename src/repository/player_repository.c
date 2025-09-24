#include "../player_repository.h"

static Array_List* player_list;

void player_repository_init() {
    player_list = array_list_create(sizeof(Player), 0);
}

Player* get_player(const int id) {
    return array_list_get(player_list, id);
}

Player* find_by_name(const char* name) {
    for (int i = 0; i < player_list->length; i++) {
        Player* player = array_list_get(player_list, i);
        if (name == player->name) {
            return player;
        }
    }
    return nullptr;
}

Array_List* get_all_players() {
    return player_list;
}

bool add_player(const Player player) {
    array_list_append(player_list, &player);
    return true;
}

bool remove_player(const int id) {
    array_list_remove(player_list, id);
    return true;
}
