/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020467e8();            /* extern */
extern s32 data_020a0888;
extern s32 data_020a088c;
extern s32 data_020a0890;

void func_0204f988(void *arg0, s32 arg1) {
    func_020467e8(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020a0890;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020a088c;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020a0888;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
