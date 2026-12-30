/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteNoAnimeObjOnlyOne();
s32 deleteComObjByComno(void *, s32);

void deleteTrentoIcon(void) {
    deleteComObjByComno(((u8 *) gBattle) + 0x78C, 0xFFB9);
    if (gBattle->trentIcon != 0) {
        DeleteNoAnimeObjOnlyOne();
        gBattle->trentIcon = 0;
    }
}
