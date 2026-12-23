/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffba00();                           /* extern */
M2C_UNK func_02075f4c();          /* extern */
s32 func_020760c0();                             /* extern */
M2C_UNK func_020788ac();            /* extern */
M2C_UNK func_02078c1c();                 /* extern */
M2C_UNK func_02078c2c();                 /* extern */
M2C_UNK func_02078c88();       /* extern */
M2C_UNK func_02078ca4();                 /* extern */
M2C_UNK func_02078d9c();                 /* extern */
u16 *func_020797b8();                         /* extern */
M2C_UNK func_0207980c(); /* extern */
s16 func_0207d624();                      /* extern */
M2C_UNK func_0207db3c();            /* extern */
s32 func_02083030();                        /* extern */
s32 func_020985f0(); /* extern */
extern M2C_UNK func_020788a0;

void func_02078750(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp14;
    s32 sp10;
    u16 *spC;
    s32 sp8;
    s32 var_r0;
    s32 var_r6;
    s32 var_r7;
    u16 *temp_r0;
    u16 temp_r1;
    u16 temp_r6;
    void *temp_r4;

    sp8                          = arg2;
    temp_r4                      = func_01ffba00(arg1);
    M2C_FIELD(arg0, s16 *, 0)    = (s16) sp8;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, u16 *, 4)    = (u16) M2C_FIELD(temp_r4, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 6)    = (u16) M2C_FIELD(temp_r4, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 8)    = (u16) M2C_FIELD(temp_r4, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0xA)  = (u16) M2C_FIELD(temp_r4, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) M2C_FIELD(temp_r4, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 0xE)  = (u16) M2C_FIELD(temp_r4, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(temp_r4, u16 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(temp_r4, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(temp_r4, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r4, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r4, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(temp_r4, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r4, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r4, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r4, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_r4, s32 *, 0x34);
    func_02075f4c(func_020760c0(M2C_FIELD(arg0, s32 *, 0x3C)), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    temp_r1                      = M2C_FIELD(temp_r4, u16 *, 0xA);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = func_02083030(0xC * temp_r1, 0xA);
        func_020788ac(arg0, 0, 0);
    }
    temp_r0                      = func_020797b8(temp_r4);
    spC                          = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x64) = func_02083030((*temp_r0 + 1) * 4, 0xA);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_r6                      = M2C_FIELD(temp_r4, u16 *, 0xC);
    if (temp_r6 != 0) {
        var_r0 = func_02083030((temp_r6 << 5) + 8, 0xA);
        if (var_r0 != 0) {
            var_r0 = func_020985f0(var_r0, temp_r6, 0x20, 8, 0, &func_020788a0);
        }
        M2C_FIELD(arg0, s32 *, 0x70) = var_r0;
        var_r7                       = 0;
        if ((s32) M2C_FIELD(temp_r4, u16 *, 0xC) > 0) {
            var_r6 = 0;
            do {
                func_0207980c(temp_r4, var_r7, &sp14, &sp10);
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x70) + var_r6), s16 *, 0x1C) = func_0207d624(spC, sp10);
                func_0207db3c(M2C_FIELD(arg0, s32 *, 0x70) + var_r6, sp8, arg0);
                var_r7 += 1;
                var_r6 += 0x20;
            } while (var_r7 < (s32) M2C_FIELD(temp_r4, u16 *, 0xC));
        }
    }
    func_02078c88(arg0, 0x1000, 0x1000, 0x1000);
    func_02078ca4(arg0, 0x1000);
    func_02078c2c(arg0, 1);
    func_02078c1c(arg0, 0x1000);
    func_02078d9c(arg0, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
}
