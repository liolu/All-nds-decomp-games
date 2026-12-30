/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 IsThereIconByComno(s32, s32);

s32 IsThereInShipIcom(void) {
    s32 result;

    if (IsThereIconByComno(gBattle->icons, 0xFFB7) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
