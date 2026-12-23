/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_02036c54();                      /* extern */
s32 func_02036c6c();                          /* extern */
M2C_UNK func_02036dc4();                      /* extern */
M2C_UNK func_02036e14();                      /* extern */
M2C_UNK func_02036e64();                      /* extern */
M2C_UNK func_02036ea0();                      /* extern */

void func_02036cec(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;

    if (M2C_FIELD(arg0, s32 *, 0x1CC) == 0) {
        func_02011b48();
        temp_r6 = func_02014cf8(func_02011b60(), 0xF0);
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x1D0);
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x40) != 0) && (func_02036c6c(arg0) != 0)) {
            func_02036dc4(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x80) != 0) && (func_02036c6c(arg0) != 0)) {
            func_02036e14(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x20) != 0) && (func_02036c6c(arg0) != 0)) {
            func_02036e64(arg0);
        }
        func_02011b48();
        if ((func_02014cf8(func_02011b60(), 0x10) != 0) && (func_02036c6c(arg0) != 0)) {
            func_02036ea0(arg0);
        }
        if (temp_r6 == 0) {
            func_02036c54(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x1D0) != temp_r4) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 0);
        }
    }
}
