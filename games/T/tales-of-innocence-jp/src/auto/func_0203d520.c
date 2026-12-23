/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
s32 func_02014cd8();                        /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_0203d4c0();                      /* extern */
s32 func_0203d4cc();                          /* extern */
M2C_UNK func_0203d5b4();                      /* extern */
M2C_UNK func_0203d5e0();                      /* extern */

void func_0203d520(void *arg0) {
    s32 temp_r4;

    func_02011b48();
    temp_r4 = func_02014cf8(func_02011b60(), 0xC0);
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x40) != 0) && (func_0203d4cc(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) || (func_02011b48(), (func_02014cd8(func_02011b60(), 0x40) != 0)))) {
        func_0203d5b4(arg0);
    }
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x80) != 0) && (func_0203d4cc(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x74) < 6) || (func_02011b48(), (func_02014cd8(func_02011b60(), 0x80) != 0)))) {
        func_0203d5e0(arg0);
    }
    if (temp_r4 == 0) {
        func_0203d4c0(arg0);
    }
}
