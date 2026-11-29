#include "m2c.h"

M2C_UNK GX_SendFifo48B();

M2C_UNK func_02010f34();

M2C_UNK GX_SendFifo128B();

void func_0200b004(s32 arg0) {
    *(s32 *) 0x04000400 = 0x1A;
    func_02010f34(arg0);
}
