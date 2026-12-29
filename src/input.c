#include <jo/jo.h>

// #include "bank.h"
#include "global.h"
#include "input.h"
#include <jo/jo.h>

#define INPUT_NO_DEVICE -1

void update_player_actions(void)
{
    for (unsigned short player_index = 0; player_index < JNB_MAX_PLAYERS; player_index++) 
    {
		if (ai[player_index]) // computer controlled
		{
			player[player_index].action_left = key_pressed(player_index == 0 ? KEY_PL1_LEFT : KEY_PL2_LEFT);
			player[player_index].action_right = key_pressed(player_index == 0 ? KEY_PL1_RIGHT : KEY_PL2_RIGHT);
			player[player_index].action_up = key_pressed(player_index == 0 ? KEY_PL1_JUMP : KEY_PL2_JUMP);
		}
		else // player controlled
		{
			player[player_index].action_left = (player[player_index].input_port == INPUT_NO_DEVICE ? 0 : (is_pad_key_pressed(player[player_index].input_port, JO_KEY_LEFT) == 1));
			player[player_index].action_right = (player[player_index].input_port == INPUT_NO_DEVICE ? 0 : (is_pad_key_pressed(player[player_index].input_port, JO_KEY_RIGHT) == 1));
			player[player_index].action_up = (player[player_index].input_port == INPUT_NO_DEVICE ? 0: (is_pad_key_pressed(player[player_index].input_port, JO_KEY_A) == 1));
		}
	}
}

bool is_pad_key_pressed(int port_index, int key)
{
	return jo_is_input_key_pressed(port_index, key);
}

void assign_input_ports()
{
	int min_port_index = JO_INPUT_PORT1_FIRST_DEVICE;
	for (unsigned short player_index = 0; player_index < JNB_MAX_PLAYERS; player_index++) 
    {
		player[player_index].input_port = INPUT_NO_DEVICE;
		for (int port_index = min_port_index; port_index < JO_INPUT_MAX_DEVICE; port_index++)
		{
			if (jo_is_input_available(port_index))
			{
				player[player_index].input_port = port_index;
				min_port_index = port_index + 1;
				break;
			}
		}
	}
}