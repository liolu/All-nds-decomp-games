/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020094e8();                             /* extern */
M2C_UNK func_020f16a4();                            /* extern */
M2C_UNK func_020fff9c();                            /* extern */
M2C_UNK func_02101b7c();                   /* extern */
extern M2C_UNK data_02126fd4;
extern u32 data_0213a71c;
extern s32 data_02163630;

void func_020f20c8(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (!(data_02163630 & 1)) {
        data_0213a71c = 0x3FFFFFFE;
        data_02163630 |= 1;
    }
    if (arg1 > (u32) data_0213a71c) {
        func_020f16a4();
    }
    temp_r0 = func_020094e8((arg1 + 1) * 4);
    if (temp_r0 == 0) {
        func_02101b7c(&data_02126fd4);
        func_020fff9c();
    }
    M2C_FIELD(arg0, s32 *, 0)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (arg1 + 1);
}
