/* compiler: 2.0/sp1 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteNoAnimeObjOnlyOne(GaiaIconSprite *);
void Ring_SoundEffect(s32);
GaiaIconSprite *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void RedrawGaiaStoneKazu(s32 idx) {
    GaiaIconSprite *q;
    s32 x;
    s32 y;
    s32 f;

    s32 off;

    q = gBattle->gaiaIcon;
    x = q->x + q->offsetX;
    y = q->y + q->offsetY;
    f = q->screen;
    DeleteNoAnimeObjOnlyOne(q);
    Ring_SoundEffect(0x65);
    off = idx * 0x2d0;
    SetKazuByObj((*(Nation *) ((u8 *) gGameData->nations + off)).gaia, x, y, 0, 1, 0, f, 0x14);
    gBattle->gaiaIcon  = SetKazuByObj((*(Nation *) ((u8 *) gGameData->nations + off)).gaia, x, y, 0, 0, 0, f, 0);
    gBattle->shownGaia = (*(Nation *) ((u8 *) gGameData->nations + off)).gaia;
}
