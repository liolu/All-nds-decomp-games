/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                      /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_020be2ac(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov019_02221b74(void *arg0, s32 arg1, s8 arg2) {
    s32 sp0[3];

    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    func_02001c54(arg0 + 0x34, arg1);
    func_02001ff8(sp0, arg0 + 0x34);
    func_020be2ac(&data_021ebfe9, sp0, arg0 + 0x2C, arg0 + 0x30);
}
