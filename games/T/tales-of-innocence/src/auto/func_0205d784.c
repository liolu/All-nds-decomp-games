/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02014cd8();                        /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_0205d748();                      /* extern */
M2C_UNK func_0205d864();                      /* extern */
M2C_UNK func_0205d884();                      /* extern */
M2C_UNK func_0205d8a0();                      /* extern */
s32 func_0205d8b8();                          /* extern */

void func_0205d784(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;

    func_02011b48();
    temp_r6 = func_02014cf8(func_02011b60(), 0xC0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x290);
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x40) != 0) && (func_0205d8b8(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x290) > 0) || (func_02011b48(), (func_02014cd8(func_02011b60(), 0x40) != 0)))) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 0);
        func_0205d864(arg0);
    }
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x80) != 0) && (func_0205d8b8(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x290) < (s32) (M2C_FIELD(arg0, s32 *, 0x28C) - 1)) ||
         (func_02011b48(), (func_02014cd8(func_02011b60(), 0x80) != 0)))) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 0);
        func_0205d884(arg0);
    }
    if (temp_r6 == 0) {
        func_0205d8a0(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x290) != temp_r4) {
        func_0205d748(arg0);
    }
}
