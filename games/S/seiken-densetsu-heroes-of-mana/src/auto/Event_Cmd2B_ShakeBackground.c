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

extern EventShake sEventBgShakes[];
extern EventRunningObject *sEventRunState;
s32 Event_ReadOperandValue(s32);

void Event_Cmd2B_ShakeBackground(void) {
    s32 bgNo = Event_ReadOperandValue(2);
    if (sEventRunState->code[sEventRunState->pc_u16 + 1] == 0) {
        sEventBgShakes[bgNo].amplitudeX = Event_ReadOperandValue(4);
        sEventBgShakes[bgNo].amplitudeY = Event_ReadOperandValue(6);
        sEventBgShakes[bgNo].duration   = Event_ReadOperandValue(8);
        sEventBgShakes[bgNo].frame      = 0;
        sEventBgShakes[bgNo].fadingOut  = 0;
        sEventBgShakes[bgNo].active     = 1;
        sEventRunState->pc_u16 += 10;
    } else {
        sEventBgShakes[bgNo].fadingOut = 1;
        sEventBgShakes[bgNo].frame     = 0;
        sEventRunState->pc_u16 += 6;
    }
}
