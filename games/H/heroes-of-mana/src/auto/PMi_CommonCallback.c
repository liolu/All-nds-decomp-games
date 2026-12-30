#include "m2c.h"
#include "system_state.h"
typedef struct {
    u16 *buffer;
    u32 pad;
} RegB;
extern RegB data_0203a6b0[5];
extern PMWork PMi_Work;
void PMi_CallCallbackAndUnlock(u32 result);
void PMi_CommonCallback(u32 tag, u32 data, s32 err) {
    u16 command;
    u16 result;
    if (err) {
        PMi_CallCallbackAndUnlock(2);
        return;
    }
    command = (u16) ((data & 0x7f00) >> 8);
    result  = data & 0xff;
    if (command >= 0x70 && command <= 0x74) {
        s32 index = command - 0x70;
        u16 *buf  = data_0203a6b0[index].buffer;
        u16 value = (u8) result;
        if (buf) {
            *buf = value;
        }
        PMi_ReadRegisterWork[index].done = 1;
        result                           = 0;
    } else if (command == 0x60) {
        PMi_Work.sleepStartDone = 1;
    } else if (command == 0x62) {
        PMi_Work.lcdPowerDone = 1;
    } else if (command == 0x67) {
        if (PMi_Work.work) {
            *PMi_Work.work = result;
        }
        result = 0;
    }
    PMi_CallCallbackAndUnlock(result);
}
