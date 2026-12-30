/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteNoAnimeObjOne(void *);
void ReleaseWirelessIconPal(s32);
void ResetWirelessIconBit(s32);

void DeleteNoAnimeObj(void) {
    DeleteNoAnimeObjOne(((void *) gBattle->staticSprites));
    gBattle->staticSprites            = 0;
    *(s32 *) ((u8 *) gBattle + 0x1fc) = 0;
    *(s32 *) ((u8 *) gBattle + 0x47c) = 0;
    *(s32 *) ((u8 *) gBattle + 0x494) = 0;
    gBattle->shownWirelessLevel       = 7;
    ReleaseWirelessIconPal(0);
    ReleaseWirelessIconPal(1);
    ResetWirelessIconBit(0);
    ResetWirelessIconBit(1);
}
