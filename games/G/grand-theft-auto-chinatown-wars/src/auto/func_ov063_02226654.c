/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b7be4();                          /* extern */
s32 func_ov063_0222663c();                    /* extern */
s32 func_ov063_022266e4();                    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov063_02226654(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r1;

    if (func_020aac08(arg0 + 8) != 0) {
        if (func_ov063_0222663c(arg0) == 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        } else if (func_020b7be4(arg0) <= 0x28) {
            func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            if (func_ov063_022266e4(arg0) != 0) {
                func_020a7004(arg0 + 0xC, 0, 1, 1, 0, 0, 0, 0, 0, 0);
            }
            var_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        } else {
            var_r0 = func_020b7be4(arg0) - 0x1E;
            if (var_r0 < 0) {
                var_r0 = 0;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
            if (var_r0 >= temp_r1) {
                var_r0 = temp_r1;
            }
            var_r1 = temp_r1 - var_r0;
        }
        func_020aab5c(arg0 + 8, var_r1, 0);
    }
}
