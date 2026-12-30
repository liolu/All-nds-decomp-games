#include "m2c.h"
#include "ov119_state.h"
extern EventRunningObject *sEventRunState;
u16 Event_ReadOperandU16(s32 a) {
    u32 b = sEventRunState->code;
    s32 i = sEventRunState->pc_u16 + a;
    return *(u8 *) (b + i) + (*(u8 *) (b + (i + 1)) << 8);
}
