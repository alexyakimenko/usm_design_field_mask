#pragma once

#include "player.h"

Player get_player(int id);
Player_List get_all_players();
bool add_player(Player player);
bool remove_player(int id);
