#pragma once

#include "array_list.h"

#include "player.h"

void player_repository_init();
Player* get_player(int id);
Player* find_by_name(const char* name);
Array_List* get_all_players();
bool add_player(Player player);
bool remove_player(int id);
