/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AnimeFrameData {
    s32 wait;
    s32 pictureNo;
    s32 unk_8;
} AnimeFrameData;
void getAnimation(s32, s32, s32, AnimeFrameData *);

void ChgObjAnimeDirect(Unit *unit, s32 animNo) {
    AnimeFrameData frame;
    unit->animFrame = 0;
    getAnimation((s32) unit->pattern->animData, animNo, unit->animFrame, &frame);
    unit->unk_F8    = frame.pictureNo;
    unit->animTimer = frame.wait;
    if (unit->unk_FC != frame.unk_8) {
        unit->unk_FC = frame.unk_8;
        unit->bits_0 |= 0x80;
    }
    unit->bits_0 &= ~0x80000000;
    unit->bits_0 &= ~0x40000000;
    unit->bits_0 &= ~4;
    unit->bits_4 &= ~1;
    unit->bits_4 |= 1;
}
