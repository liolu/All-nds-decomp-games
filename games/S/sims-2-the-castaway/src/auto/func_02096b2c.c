#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02077df0();                            /* extern */
M2C_UNK func_02077df4();                            /* extern */
M2C_UNK func_02077e40(M2C_UNK);                     /* extern */
M2C_UNK func_02077e98();                            /* extern */
M2C_UNK func_02078c40();                            /* extern */
M2C_UNK func_02078d18();                            /* extern */
M2C_UNK func_02078dfc();                            /* extern */
M2C_UNK func_0207a114(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0207bb74();                            /* extern */
M2C_UNK func_0207c134(M2C_UNK, u16);                /* extern */
M2C_UNK func_0207ceac();                            /* extern */
s32 func_0208a048();                                /* extern */
M2C_UNK func_0208aadc();                            /* extern */
M2C_UNK func_0208da68();                            /* extern */
M2C_UNK func_02091644();                            /* extern */
M2C_UNK func_020950d4(M2C_UNK);                     /* extern */
M2C_UNK func_02096a14(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02096d18();                            /* extern */
M2C_UNK func_02097080();                            /* extern */
M2C_UNK func_0209735c();                            /* extern */
M2C_UNK func_020973d4();                            /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
extern M2C_UNK data_020c7ef4;
extern M2C_UNK func_02096cfc;

void func_02096b2c(void) {
    u8 sp8[64];
    s32 var_r0;
    u16 temp_r1;

    func_0207bb74();
    func_02077df0();
    func_02077e98();
    func_02078dfc();
    func_0207ceac();
    func_02078c40();
    func_02078d18();
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_02077df4();
    *(s32 *) 0x04001000 |= 0x10000;
    func_02096d18();
    func_0207a114(1, &func_02096cfc);
    _Z24EnableSpecificInterruptsj(1);
    func_02077e40(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0207c134(1, temp_r1);
    func_020950d4(3);
    func_02097080();
    func_020973d4();
    func_0209735c();
    func_02091644();
    func_0208da68();
    var_r0 = func_020997e0(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0208a048();
    }
    M2C_FIELD(&data_020c7ef4, s32 *, 4) = var_r0;
    func_0208aadc();
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02096a14(sp8, 0x6C3, 0xE80, 0x1555, 0x333, 0xC8000);
}
