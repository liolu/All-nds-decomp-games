/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 DeleteNoAnimeObjOnlyOne();
s32 deleteComObjByComnoRect(s32 *, s32, s32);
extern u8 *gShipScreen;
void DeleteCommonIconInShip(void) {
    s32 *p = (s32 *) gShipScreen;
    if (GET_BITS(*p, 3, 1) != 0) {
        *p &= ~8;
        deleteComObjByComnoRect((s32 *) (gShipScreen + 0x3C), 0xFF6C, 0xFF71);
        if (gBattle->gaiaIcon != 0) {
            DeleteNoAnimeObjOnlyOne();
            gBattle->gaiaIcon = 0;
        }
        if (gBattle->trentIcon != 0) {
            DeleteNoAnimeObjOnlyOne();
            gBattle->trentIcon = 0;
        }
    }
}
