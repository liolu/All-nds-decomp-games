/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void getAnimation(s32, u32, u16, s32 *);

void changeUnitPatNo(Unit *unit) {
    s32 frame[3];

    switch (unit->unk_8_27) {
        case 1:
            getAnimation(*(s32 *) ((u8 *) unit->pattern + 0x10), unit->animPattern, unit->animFrame, frame);
            break;
        case 2:
            getAnimation(*(s32 *) ((u8 *) unit->pattern + 0x10), unit->animPattern, unit->animFrame, frame);
            break;
        default:
            getAnimation(*(s32 *) ((u8 *) unit->pattern + 0x10),
                         ((u32) unit->animPattern >= 8U) ? (((s32) (unit->animPattern - 8) >> 1) + 8) : unit->animPattern,
                         unit->animFrame, frame);
            break;
    }
    unit->animTimer = frame[0];
    if (unit->visible != 0 && unit->unk_FC != frame[2]) {
        unit->unk_0_7 = 1;
    }
    unit->unk_FC = frame[2];
}
