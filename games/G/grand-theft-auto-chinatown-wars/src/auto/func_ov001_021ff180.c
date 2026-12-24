/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ff2cc(); /* extern */
M2C_UNK func_ov001_021ff324();    /* extern */
M2C_UNK func_ov001_021ff5f8(); /* extern */
M2C_UNK func_ov001_021ff7c0();   /* extern */
M2C_UNK func_ov001_021ff7d0();         /* extern */
s32 func_ov001_021ff8f4();                 /* extern */
extern M2C_UNK data_ov001_02219910;
extern M2C_UNK data_ov001_0221b320;

s32 func_ov001_021ff180(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC[2];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_ov001_0221b320, s32 *, 0x14);
    func_ov001_021ff7d0(temp_r4, 0, 0x5DC);
    func_ov001_021ff7c0(spC, arg1 + 0x10, 8);
    func_ov001_021ff5f8(spC, 8, &data_ov001_02219910, func_ov001_021ff8f4(&data_ov001_02219910));
    func_ov001_021ff2cc(temp_r4, 0x3000, 0, 0, 0, 0x11, spC);
    func_ov001_021ff324(temp_r4, 0x18, 0, arg2);
    return 0;
}
