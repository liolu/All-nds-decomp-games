/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008714();                             /* extern */
M2C_UNK func_02079f18();                            /* extern */
M2C_UNK func_020bb7e0();                            /* extern */
M2C_UNK func_020bd464();                   /* extern */
extern M2C_UNK data_020e7f80;
extern u32 data_020f5d0c;
extern s32 data_02109918;

void func_0207aa70(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (!(data_02109918 & 1)) {
        data_020f5d0c = 0x3FFFFFFE;
        data_02109918 |= 1;
    }
    if (arg1 > (u32) data_020f5d0c) {
        func_02079f18();
    }
    temp_r0 = func_02008714((arg1 + 1) * 4);
    if (temp_r0 == 0) {
        func_020bd464(&data_020e7f80);
        func_020bb7e0();
    }
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg1 + 1);
}
