/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

typedef struct EventShake {
    u32 active : 1;
    u32 fadingOut : 1;
    u32 unk_0_2 : 30;
    s32 amplitudeX;
    s32 amplitudeY;
    s32 duration;
    s32 frame;
    s32 offsetX;
    s32 offsetY;
} EventShake;
typedef struct PortraitShakes {
    EventShake sides[2];
} PortraitShakes;

s32 Event_ReadOperandValue(s32 n);
extern PortraitShakes sEventPortraitShakes[];
extern EventRunningObject *sEventRunState;

void Event_Cmd2A_ShakePortraits(void) {
    s32 slotNo = Event_ReadOperandValue(2);
    s32 mask   = Event_ReadOperandValue(4);

    if (sEventRunState->code[sEventRunState->pc_u16 + 1] == 0) {
        if (mask & 1) {
            sEventPortraitShakes[slotNo].sides[0].amplitudeX = Event_ReadOperandValue(6);
            sEventPortraitShakes[slotNo].sides[0].amplitudeY = Event_ReadOperandValue(8);
            sEventPortraitShakes[slotNo].sides[0].duration   = Event_ReadOperandValue(0xA);
            sEventPortraitShakes[slotNo].sides[0].frame      = 0;
            sEventPortraitShakes[slotNo].sides[0].fadingOut  = 0;
            sEventPortraitShakes[slotNo].sides[0].active     = 1;
        }
        if (mask & 2) {
            sEventPortraitShakes[slotNo].sides[1].amplitudeX = Event_ReadOperandValue(6);
            sEventPortraitShakes[slotNo].sides[1].amplitudeY = Event_ReadOperandValue(8);
            sEventPortraitShakes[slotNo].sides[1].duration   = Event_ReadOperandValue(0xA);
            sEventPortraitShakes[slotNo].sides[1].frame      = 0;
            sEventPortraitShakes[slotNo].sides[1].fadingOut  = 0;
            sEventPortraitShakes[slotNo].sides[1].active     = 1;
        }
        sEventRunState->pc_u16 += 0xC;
    } else {
        if (mask & 1) {
            sEventPortraitShakes[slotNo].sides[0].fadingOut = 1;
            sEventPortraitShakes[slotNo].sides[0].frame     = 0;
        }
        if (mask & 2) {
            sEventPortraitShakes[slotNo].sides[1].fadingOut = 1;
            sEventPortraitShakes[slotNo].sides[1].frame     = 0;
        }
        sEventRunState->pc_u16 += 8;
    }
}
