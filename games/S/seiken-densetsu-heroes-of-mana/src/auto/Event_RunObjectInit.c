#include "m2c.h"
#include "ov119_state.h"

s16 Event_GetLabelOffset(s32, s32);
s32 Event_RunCommands(s32);
extern EventRunningObject *sEventRunState;

void Event_RunObjectInit(void) {
    s32 i;
    s32 offset;
    u32 idx;

    i = 0;
    if ((s32) sEventScript.count <= 0) {
        return;
    }
    offset = 0;
    do {
        sEventRunState                   = ((s32) sEventScript.objects) + offset;
        sEventRunState->firstThreadEntry = Event_GetLabelOffset(i, 0);
        sEventRunState->threadWord       = (sEventRunState->threadWord & ~0xFF) | 7;
        sEventRunState->idx              = 0;
        idx                              = sEventRunState->idx;
        sEventRunState->pc_u16           = (u16) M2C_FIELD((idx * 0x18) + (u32) ((u8 *) sEventRunState), u16 *, 0x24);
        Event_RunCommands(0xFF);
        i += 1;
        idx                                                                  = sEventRunState->idx;
        M2C_FIELD((idx * 0x18) + (u32) ((u8 *) sEventRunState), u16 *, 0x24) = (u16) sEventRunState->pc_u16;
        offset += 0x4FC;
    } while (i < (s32) sEventScript.count);
}
