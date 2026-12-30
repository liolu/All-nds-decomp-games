#include "m2c.h"
#include "ov119_state.h"
extern s32 Event_ReadVariable(void);
extern s32 Event_ReadOperandU16(void);
extern EventRunningObject *sEventRunState;
s32 Event_ReadOperandValue(void) {
    u32 r = Event_ReadOperandU16();
    if ((r & 0x8000) == 0) {
        return Event_ReadVariable();
    }
    return sEventRunState->constants[r & 0x7FFF];
}
