#include "m2c.h"
typedef struct {
    u16 done;
    u16 unk;
    u16 *buffer;
} RegA;
typedef struct {
    u8 pad[0x1c];
    void *cb;
    void *arg;
} PmSt;
extern RegA PMi_RegisterBuffer[5];
extern PmSt PMi_IsInit;
s32 PMi_Lock(void);
void PMi_SendPxiData(u32 d);
u32 PMi_ReadRegisterAsync(u32 reg, u16 *buffer, void *callback, void *arg) {
    if (!PMi_Lock()) {
        return 1;
    }
    PMi_IsInit.cb                  = callback;
    PMi_IsInit.arg                 = arg;
    PMi_RegisterBuffer[reg].done   = 0;
    PMi_RegisterBuffer[reg].buffer = buffer;
    PMi_SendPxiData(0x03006500 | (reg & 0xff));
    return 0;
}
