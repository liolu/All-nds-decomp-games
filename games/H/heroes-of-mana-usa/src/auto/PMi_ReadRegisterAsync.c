#include "m2c.h"
#include "system_state.h"
extern PMWork PMi_Work;
s32 PMi_Lock(void);
void PMi_SendPxiData(u32 d);
u32 PMi_ReadRegisterAsync(u32 reg, u16 *buffer, void *callback, void *arg) {
    if (!PMi_Lock()) {
        return 1;
    }
    PMi_Work.callback                = callback;
    PMi_Work.callbackArg             = arg;
    PMi_ReadRegisterWork[reg].done   = 0;
    PMi_ReadRegisterWork[reg].buffer = buffer;
    PMi_SendPxiData(0x03006500 | (reg & 0xff));
    return 0;
}
