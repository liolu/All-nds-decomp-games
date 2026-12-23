/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013fb8();                            /* extern */
s32 func_02014cd8();                        /* extern */
s32 func_02014cf8();                        /* extern */
M2C_UNK func_0201ecc0();                            /* extern */
M2C_UNK func_0203e684();                      /* extern */
s32 func_0203e6a0();                          /* extern */
M2C_UNK func_0203e6bc();                      /* extern */
M2C_UNK func_0203ee44();                      /* extern */
M2C_UNK func_0203ee84();                      /* extern */
M2C_UNK func_0203f38c();                 /* extern */

void func_0203e734(void *arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r0;

    func_02011b48();
    temp_r4 = func_02014cf8(func_02011b60(), 0x30);
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x20) != 0) && (func_0203e6a0(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x708) > 0) || (func_02011b48(), (func_02014cd8(func_02011b60(), 0x20) != 0)))) {
        func_0203ee44(arg0);
    }
    func_02011b48();
    if ((func_02014cf8(func_02011b60(), 0x10) != 0) && (func_0203e6a0(arg0) != 0) &&
        (((s32) M2C_FIELD(arg0, s32 *, 0x708) < 4) || (func_02011b48(), (func_02014cd8(func_02011b60(), 0x10) != 0)))) {
        func_0203ee84(arg0);
    }
    if (temp_r4 == 0) {
        func_0203e684(arg0);
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x708);
    if (temp_r2 != M2C_FIELD(arg0, s32 *, 0x704)) {
        var_r0 = M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x720) - 5;
        if (var_r0 <= 0) {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x70C) = var_r0;
        M2C_FIELD(arg0, s32 *, 0x718) = 0;
        M2C_FIELD(arg0, s32 *, 0x710) = (s32) M2C_FIELD(arg0, s32 *, 0x718);
        func_0203f38c(arg0 + 0x734 + (0xF4 * M2C_FIELD(arg0, s32 *, 0x708)), M2C_FIELD(arg0, s32 *, 0x710));
        func_02011b48();
        func_02011b74();
        func_02013fb8();
        func_0201ecc0();
        func_0203e6bc(arg0);
        M2C_FIELD(arg0, s32 *, 0x704) = (s32) M2C_FIELD(arg0, s32 *, 0x708);
    }
}
