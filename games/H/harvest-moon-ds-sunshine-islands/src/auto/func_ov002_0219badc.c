#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
s32 func_02059658();                         /* extern */
s32 func_02086b68();                         /* extern */
s32 func_02086b78();                         /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c154();           /* extern */
s32 func_02090ee4();                             /* extern */
s32 func_ov002_0219a7d8();                       /* extern */
s32 func_ov002_0219b3a8();              /* extern */
s32 func_ov002_0219b404();              /* extern */
M2C_UNK func_ov002_0219b440();              /* extern */
M2C_UNK func_ov002_0219b674();          /* extern */
s32 func_ov002_0219b6e8();                       /* extern */
M2C_UNK func_ov002_0219bc04();      /* extern */

s32 func_ov002_0219badc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;

    temp_r0 = func_02059658(arg1);
    if (!(temp_r0 & 1) && !(temp_r0 & 0x10)) {
        return 0;
    }
    if (temp_r0 == 0x10) {
        func_ov002_0219bc04(arg0, arg1);
        return 0;
    }
    func_02035e8c(0x6D, 2);
    temp_r0_2 = func_02086b68(arg1);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r5 = func_0208b78c();
    if (func_02090ee4(temp_r0_2) == 0) {
        func_0208c154(temp_r5, 0x65A, 0x9A);
        return 0;
    }
    temp_r0_3 = func_ov002_0219a7d8(temp_r5);
    if (func_ov002_0219b404(temp_r0_3, arg1) != 0) {
        func_ov002_0219b440(temp_r0_3, func_02086b78(arg1));
        return 0;
    }
    if (func_ov002_0219b3a8(temp_r0_3, arg1) != 0) {
        return 0;
    }
    if (func_ov002_0219b6e8(temp_r0_3) == 0) {
        func_0208c154(temp_r5, 0x654, 0x9A);
        return 0;
    }
    func_ov002_0219b674(temp_r0_3, arg1);
    return 0;
}
