/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020b7774();                        /* extern */
s32 _s32_div_f();                        /* extern */
s32 func_ov099_02222890();                          /* extern */
M2C_UNK func_ov099_02225ee4();                /* extern */
M2C_UNK func_ov099_02226d18();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov099_02225e0c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg0, s32 *, 0x1E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E4) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E4) > 0xA) {
        M2C_FIELD(arg0, s32 *, 0x1E4) = 0xA;
    }
    func_020aab5c(arg0 + 0x1E0, _s32_div_f(M2C_FIELD(arg0, s32 *, 0x1E4) << 7, 0xA), 1);
    func_ov099_02226d18();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E4) < 0xA) {
        func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1E4) == 1) && (M2C_FIELD(arg0, s32 *, 0x648) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x648) = 1;
        temp_r5                       = func_020b7774(0x96, 0x12C);
        M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (temp_r5 + func_ov099_02222890());
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1E4) == 3) && (M2C_FIELD(arg0, s32 *, 0x648) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x648) = 2;
        temp_r5_2                     = func_020b7774(0x96, 0x12C);
        M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (temp_r5_2 + func_ov099_02222890());
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E4) == 5) {
        func_ov099_02225ee4(arg0);
    }
}
