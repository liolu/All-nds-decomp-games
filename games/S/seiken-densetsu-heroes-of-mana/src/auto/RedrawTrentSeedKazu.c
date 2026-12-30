/* compiler: 2.0/sp1 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteNoAnimeObjOnlyOne(TrentIconSprite *);
void Ring_SoundEffect(s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void RedrawTrentSeedKazu(s32 idx) {
    TrentIconSprite *q = gBattle->trentIcon;
    s32 x              = q->x + q->offsetX;
    s32 y              = q->y + q->offsetY;
    s32 f              = q->screen;

    DeleteNoAnimeObjOnlyOne(q);
    Ring_SoundEffect(0x65);
    SetKazuByObj(gGameData->nations[idx].trent, x, y, 0, 1, 0, f, 0x14);
    gBattle->trentIcon  = (TrentIconSprite *) SetKazuByObj(gGameData->nations[idx].trent, x, y, 0, 0, 0, f, 0);
    gBattle->shownTrent = gGameData->nations[idx].trent;
}
