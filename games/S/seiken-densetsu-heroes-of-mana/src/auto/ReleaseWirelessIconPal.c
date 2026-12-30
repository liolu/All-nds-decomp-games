/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ResetObjPalMapX(int pal, int n, int i);

void ReleaseWirelessIconPal(int i) {
    if (gBattle->wirelessIcons_arr[i].paletteAllocated) {
        ResetObjPalMapX(gBattle->wirelessIcons_arr[i].paletteNo, 1, i);
        gBattle->wirelessIcons_arr[i].paletteNo        = 0;
        gBattle->wirelessIcons_arr[i].paletteAllocated = 0;
    }
}
