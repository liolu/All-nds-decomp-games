#include "m2c.h"
#include "ov119_state.h"
typedef struct SinCos {
    s16 sin;
    s16 cos;
} SinCos;
u32 Event_ReadOperandValue(s32);
u32 Event_ReadOperandU16(s32);
void Event_WriteVariable(u32, s32);
extern SinCos FX_SinCosTable_[];
extern EventRunningObject *sEventRunState;
void Event_Cmd18_SinVar(void) {
    u32 angle = Event_ReadOperandValue(3);
    u32 varNo = Event_ReadOperandU16(1);
    Event_WriteVariable(varNo, FX_SinCosTable_[(u16) angle >> 4].sin);
    sEventRunState->pc_u16 += 5;
}
