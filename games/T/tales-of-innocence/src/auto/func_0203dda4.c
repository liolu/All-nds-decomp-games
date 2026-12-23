/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_0203da8c();                      /* extern */
s32 func_0203da98();                          /* extern */
M2C_UNK func_0203de54();                      /* extern */
M2C_UNK func_0203deb0();                      /* extern */
M2C_UNK func_0203df08();                      /* extern */
M2C_UNK func_0203df40();                      /* extern */

void func_0203dda4(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        func_02011b48();
        temp_r5 = func_02014cf8(func_02011b60(), 0xF0);
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x40) != 0) && (func_0203da98(arg0) != 0)) {
            func_0203de54(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x80) != 0) && (func_0203da98(arg0) != 0)) {
            func_0203deb0(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x20) != 0) && (func_0203da98(arg0) != 0)) {
            func_0203df08(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x10) != 0) && (func_0203da98(arg0) != 0)) {
            func_0203df40(arg0);
        }
        if (temp_r5 == 0) {
            func_0203da8c(arg0);
        }
    }
}
