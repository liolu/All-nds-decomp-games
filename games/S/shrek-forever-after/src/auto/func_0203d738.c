/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e9f60();            /* extern */
extern s32 data_0210e0bc;
extern s32 data_0210e0c0;
extern s32 data_0210e0c4;

void func_0203d738(void *arg0, s32 arg1) {
    func_020e9f60(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_0210e0c4;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_0210e0c0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_0210e0bc;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
