/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
void deleteGaiaIcon(void);
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
void PutGaiaIcon(s32 screen, s32 nationNo, s32 x, s32 y) {
    ComIcon *icon;
    deleteGaiaIcon();
    icon = SetStatusIcon(0xFFBA, 0x17, x, y, *(u16 *) (((u8 *) gDisplay) + screen * 0x4B0 + 0x56C), 0, 0, &gBattle->icons,
                         gBattle->iconObjData0, screen);
    icon->unk_3E_7     = 1;
    gBattle->gaiaIcon  = (GaiaIconSprite *) SetKazuByObj(gGameData->nations[nationNo].gaia, x + 0x14, y, 0, 0, 0, screen, 0);
    gBattle->shownGaia = gGameData->nations[nationNo].gaia;
}
