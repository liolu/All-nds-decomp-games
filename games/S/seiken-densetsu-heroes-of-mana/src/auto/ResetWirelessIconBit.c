/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ResetVramMapX(int vram, int n, int i);

void ResetWirelessIconBit(int i) {
    if (gBattle->wirelessIcons_arr[i].charAllocated) {
        ResetVramMapX(gBattle->wirelessIcons_arr[i].charNo, 5, i);
        gBattle->wirelessIcons_arr[i].charNo        = 0;
        gBattle->wirelessIcons_arr[i].charAllocated = 0;
    }
}
