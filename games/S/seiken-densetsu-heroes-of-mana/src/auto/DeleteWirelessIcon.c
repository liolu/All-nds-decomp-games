/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteNoAnimeObjOnlyOne();
s32 ReleaseWirelessIconPal(s32);
s32 ResetWirelessIconBit(s32);

void DeleteWirelessIcon(s32 unused) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (gBattle->wirelessIcons_arr[i].sprite != NULL) {
            DeleteNoAnimeObjOnlyOne();
            gBattle->wirelessIcons_arr[i].sprite = NULL;
            ResetWirelessIconBit(i);
            ReleaseWirelessIconPal(i);
        }
    }
}
