/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02064600();
extern void *data_0207c72c;

void func_02025120(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) ((M2C_FIELD(data_0207c72c, s32 *, 0x170) << 0xA) | (M2C_FIELD(arg0, u16 *, 4) & ~0xC00));
    func_02064600(data_0207c72c + 0x154, arg0, arg1);
}
