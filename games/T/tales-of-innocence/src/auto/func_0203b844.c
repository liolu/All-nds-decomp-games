/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011700();                        /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02013fac();                                /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201f110();                    /* extern */
s32 func_0201f11c();                                /* extern */
s32 func_0201f2e0();                        /* extern */
s32 func_02024cd0();                                /* extern */
M2C_UNK func_02024de8(); /* extern */
s32 func_02033634();                                /* extern */
M2C_UNK func_02033658();               /* extern */
M2C_UNK func_02033738();                         /* extern */
s32 func_0203be8c();                                /* extern */
M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */
M2C_UNK func_02046990();         /* extern */
M2C_UNK func_0204f400(); /* extern */
s32 func_0206c3fc();                             /* extern */
extern M2C_UNK data_02106a74;
extern M2C_UNK data_02106a98;
extern M2C_UNK data_02106ab4;
extern M2C_UNK data_02106acc;

void func_0203b844(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;

    if (func_0203be8c() & 1) {
        return;
    }
    func_02011b48();
    temp_r0                             = func_02011700(func_02011b50(), 0x1400);
    M2C_FIELD(&data_02106a74, s32 *, 8) = temp_r0;
    if (!(3 & temp_r0)) {
        func_02046854(0, temp_r0, 0x1400);
    } else {
        func_0204678c(0, temp_r0, 2);
        func_02046854(0, M2C_FIELD(&data_02106a74, s32 *, 8) + 2, 0x13FC);
        func_0204678c(0, M2C_FIELD(&data_02106a74, s32 *, 8) + 0x13FE, 2);
    }
    func_02011b48();
    temp_r0_2                           = func_02011700(func_02011b50(), 0x600);
    M2C_FIELD(&data_02106a74, s32 *, 0) = temp_r0_2;
    if (!(temp_r0_2 & 3)) {
        func_02046854(0, temp_r0_2, 0x600);
    } else {
        func_0204678c(0, temp_r0_2, 2);
        func_02046854(0, M2C_FIELD(&data_02106a74, s32 *, 0) + 2, 0x5FC);
        func_0204678c(0, M2C_FIELD(&data_02106a74, s32 *, 0) + 0x5FE, 2);
    }
    func_02011b48();
    func_02011b74();
    func_02013fb8();
    M2C_FIELD(&data_02106a74, s32 *, 4) = func_0201f11c();
    func_02011b48();
    func_02011d10(func_02011b80(), 0xD, M2C_FIELD(&data_02106a74, s32 *, 8), M2C_FIELD(&data_02106a74, s32 *, 4) << 5, 0x1400);
    func_0204f400(&data_02106ab4, M2C_FIELD(&data_02106a74, s32 *, 8), 0x14, 8, 4);
    M2C_FIELD(M2C_FIELD(&data_02106a74, void **, 0x54), M2C_UNK(**)(M2C_UNK *, s32), 4)(&data_02106ab4, 0);
    func_02011b48();
    func_02011b74();
    temp_r0_3                                   = func_0201f2e0(func_02013fac(), 2);
    M2C_FIELD(&data_02106a74, M2C_UNK **, 0x30) = &data_02106ab4;
    M2C_FIELD(&data_02106a74, s32 *, 0x34)      = temp_r0_3;
    M2C_FIELD(&data_02106a74, s32 *, 0x38)      = 0;
    M2C_FIELD(&data_02106a74, s32 *, 0x3C)      = 2;
    func_02011b48();
    func_02011b74();
    func_0201f110(func_02013fb8(), M2C_FIELD(&data_02106a74, s32 *, 4) + 0xA0);
    M2C_FIELD(&data_02106a74, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02106a74, s32 *, 0x14) = 0;
    func_0204678c(0, (s32) &data_02106a98, 0xC);
    func_02046990(&data_02106acc, 0, 0x4E);
    var_r0 = func_0206c3fc(0x640);
    if (var_r0 != 0) {
        var_r0 = func_02024cd0();
    }
    M2C_FIELD(&data_02106a74, s32 *, 0x1C) = var_r0;
    func_02024de8(var_r0, 2, 1, 0x1C, 5, 6);
    var_r0_2 = func_0206c3fc(0x1C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02033634();
    }
    M2C_FIELD(&data_02106a74, s32 *, 0x10) = var_r0_2;
    func_02033658(var_r0_2, 1, 1);
    func_02033738(M2C_FIELD(&data_02106a74, s32 *, 0x10));
    M2C_FIELD(&data_02106a74, s32 *, 0x20) = 0;
}
