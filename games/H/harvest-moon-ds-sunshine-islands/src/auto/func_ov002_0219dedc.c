#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                          /* extern */
M2C_UNK func_02085ba8();                            /* extern */
s32 func_02086b78();                          /* extern */
s32 func_02086bc8();                                /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c484();                 /* extern */
M2C_UNK func_0208c508();                 /* extern */
s32 func_0208c7a4();                    /* extern */
s32 func_0208d62c();  /* extern */
s32 func_ov002_0219e1b8();                    /* extern */
M2C_UNK func_ov002_021a0104();              /* extern */
M2C_UNK func_ov002_021a1d88();              /* extern */
s32 func_ov002_021a2080();                       /* extern */
s32 func_ov002_021a2088();                       /* extern */

s32 func_ov002_0219dedc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    temp_r0 = func_02086bc8();
    if (temp_r0 != 0) {
        func_02085ba8();
    }
    if (!(func_02059658(arg0) & 1)) {
        return 0;
    }
    func_02035e8c(0x6D, 2);
    temp_r0_2 = func_0208b78c();
    if (temp_r0 == 0) {
        func_0208c484(temp_r0_2, arg0);
    }
    if (func_ov002_021a2080(M2C_FIELD(arg0, s32 *, 0x38)) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x3C) == 0) {
        return 0;
    }
    func_0208c508(temp_r0_2, arg0);
    if ((func_02086b78(arg0) == 0x196) && (func_ov002_021a2088(M2C_FIELD(arg0, s32 *, 0x38)) < 4)) {
        func_ov002_021a0104(temp_r0_2, 0x400);
        return 0;
    }
    temp_r0_3 = func_ov002_0219e1b8(arg0);
    if (temp_r0_3 != 0) {
        func_ov002_021a1d88(M2C_FIELD(arg0, s32 *, 0x38), temp_r0_3);
        return 0;
    }
    temp_r0_4 = func_0208d62c(func_0208c7a4(temp_r0_2, 0), 0, -1, 1);
    if (temp_r0_4 == 0) {
        func_ov002_021a0104(temp_r0_2, 0x402);
    } else {
        func_ov002_021a1d88(M2C_FIELD(arg0, s32 *, 0x38), temp_r0_4);
    }
    return 0;
}
