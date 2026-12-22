/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020340f8(); /* extern */
s32 func_0203458c();                             /* extern */
M2C_UNK func_02034754();   /* extern */
M2C_UNK func_02079078();  /* extern */
M2C_UNK func_02079384(); /* extern */
s32 func_020a6d28();                             /* extern */
extern void *data_021420d0;
extern s32 data_027c0004;

void func_0200fddc(s32 arg0) {
    M2C_UNK saved_reg_r5;
    s16 temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r0_2;

    var_r5  = saved_reg_r5;
    temp_r4 = data_027c0004;
    switch (arg0) {                                 /* irregular */
        case 0:
            temp_r0 = M2C_FIELD(data_021420d0, s16 *, 0x38);
            if ((s32) temp_r0 >= 0x320) {
                var_r0 = 0x1FC1;
            } else if ((s32) temp_r0 >= 0x258) {
                var_r0 = 0x1FC0;
            } else if ((s32) temp_r0 >= 0) {
                var_r0 = 0x1FBF;
            } else {
                var_r0 = 0x1FBE;
            }
            var_r5 = func_020a6d28(var_r0);
            break;
        case 1:
            var_r5 = func_020a6d28(0x2055);
            break;
        case 2:
            var_r5 = func_020a6d28(0x2056);
            break;
    }
    data_027c0004 = 0;
    temp_r2       = func_0203458c(var_r5) + 7;
    temp_r6       = ((s32) (temp_r2 + ((u32) (temp_r2 >> 2) >> 0x1D)) >> 3) + 2;
    func_02079384(0, 0, 0x10, 0);
    temp_r0_2 = 0x20 - temp_r6;
    func_02079078((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1, 8, temp_r6, 4);
    func_02034754(3, 0, -1);
    func_020340f8(0x1A, 0x80, 0x4C, var_r5, 1);
    data_027c0004                         = temp_r4;
    M2C_FIELD(data_021420d0, s32 *, 0x14) = 6;
}
