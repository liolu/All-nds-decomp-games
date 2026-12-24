/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();
M2C_UNK func_02016c68();
M2C_UNK func_020a1694();
M2C_UNK func_020a3818();
s32 func_020a74d8();
M2C_UNK func_020abc28();
s32 func_020ad1e8();
M2C_UNK func_020bdc44();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224e6c;
s32 func_ov052_022221e0(void *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    void *temp_r4;
    s32 var_r5;
    func_020a3818(sp18, (M2C_UNK *) (((s8 *) (&data_ov052_02224e6c)) + (0xC * (*((s32 *) (((s8 *) arg0) + 0x28))))));
    func_02001970(sp14, 0x14000);
    func_020a1694(arg0 + 0x4C, sp18, sp14);
    var_r5  = 0;
    temp_r4 = arg0;
    temp_r4 = temp_r4 + 0x54;
loop_1:
    func_020bdc44(spC, &data_021ebfe9, arg0 + 0x4C, 0, 0, 1, 1);

    func_020abc28(temp_r4, spC);
    func_02016c68(spC);
    if ((func_020a74d8(temp_r4) != 0) && (func_020ad1e8(temp_r4) == 0xA)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 5) {
        return 0;
    }
    goto loop_1;
}
