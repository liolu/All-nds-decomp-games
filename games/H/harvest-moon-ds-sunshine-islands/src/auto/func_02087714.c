#include "m2c.h"

s32 func_0204470c();                    /* extern */
s32 func_0205958c();                          /* extern */
s32 func_02059640();                          /* extern */
M2C_UNK func_02075400();               /* extern */
M2C_UNK func_02085cf8();                            /* extern */
M2C_UNK func_02086af4();            /* extern */
M2C_UNK func_02086bc8();                      /* extern */
s32 func_02086bd8();                          /* extern */
M2C_UNK func_02086bf0();                      /* extern */
M2C_UNK func_020885e8();                            /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c328();                /* extern */
M2C_UNK func_0208c508();                    /* extern */
s32 func_0208c7c4();                             /* extern */
extern u16 data_020ec800;
extern u16 data_020ec804;

s32 func_02087714(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r4 = func_0208b78c();
    if ((func_02059640(arg0) == 2) && (func_0205958c(arg0) != 0)) {
        func_0208c328(temp_r4, 1);
        return 1;
    }
    temp_r0 = func_0204470c(func_0208c7c4(temp_r4), 4);
    if (temp_r0 != 0) {
        func_0208c508(temp_r4, temp_r0);
    } else {
        func_0208c508(temp_r4, M2C_FIELD(arg0, s32 *, 0x3C));
    }
    func_02086af4(arg0, data_020ec804, data_020ec800);
    temp_r0_2 = func_02086bd8(arg0);
    if (temp_r0_2 != 0) {
        func_02075400(temp_r0_2, data_020ec804, data_020ec800);
    }
    func_02086bf0(arg0);
    func_020885e8();
    func_02086bc8(arg0);
    func_02085cf8();
    return 1;
}
