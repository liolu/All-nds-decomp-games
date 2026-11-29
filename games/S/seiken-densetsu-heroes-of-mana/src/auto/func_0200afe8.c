#include "m2c.h"

M2C_UNK GX_SendFifo48B();

M2C_UNK MI_Copy36B();

M2C_UNK func_0200ca38();

void func_0200afe8(s32 arg0) {
    *(s32 *) 0x04000400 = 0x34;
    func_0200ca38(arg0);
}
