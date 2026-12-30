/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
void deleteTrentoIcon(void);
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void *SetKazuByObj(u32, s32, s32, s32, s32, s32, s32, s32);
void PutTrentoIcon(s32 screen, s32 nation, s32 x, s32 y) {
    ComIcon *icon;
    deleteTrentoIcon();
    icon           = SetStatusIcon(0xffb9, 0x16, x, y, ((u16 *) ((u8 *) gDisplay + screen * 0x4b0 + 0x500))[0x6c / 2], 0, 0,
                                   (s32) (&gBattle->icons), gBattle->iconObjData0, screen);
    icon->unk_3E_7 = 1;
    gBattle->trentIcon  = SetKazuByObj(gGameData->nations[nation].trent, x + 0x14, y, 0, 0, 0, screen, 0);
    gBattle->shownTrent = gGameData->nations[nation].trent;
}
