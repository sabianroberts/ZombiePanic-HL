#pragma once

namespace discord_manager
{
void initialize();
void shutdown();
void set_spectating(bool spectating);
void set_gamemode(std::string gamemode);
void set_match_is_on(bool match_is_on);
void set_time_data(int seconds_total, int seconds_passed);
void on_update_client_data();
void on_frame();
void on_player_count_update();
}
