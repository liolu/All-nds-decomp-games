/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff9a14();                      /* extern */
M2C_UNK func_01ff9a18(); /* extern */
M2C_UNK func_01ff9a74();           /* extern */
M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020dba20;
extern M2C_UNK data_020e5a88;

void *func_02033a50(void *arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    u32 var_r1;
    void *temp_r0;

    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dba20;
    M2C_FIELD(arg0, s8 *, 0x2A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    func_01ff9a14(arg0 + 0x38);
    func_01ff9a14(arg0 + 0x48);
    func_01ff9a14(arg0 + 0x60);
    var_r1                       = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
    M2C_FIELD(arg0, s8 *, 0x9E)  = 1;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x3C;
    do {
        temp_r0 = arg0 + (var_r1 * 4);
        var_r1 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    } while (var_r1 < 2U);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_01ff9a74(arg0 + 0x38, &data_020e5a88);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_01ff9a18(&sp4, 0x80, 0x60);
    func_01ff9a74(arg0 + 0x48, &sp4);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_01ff9a18(&sp0, 0x80, 0x60);
    func_01ff9a74(arg0 + 0x60, &sp0);
    M2C_FIELD(arg0, s16 *, 0xC4) = 0x7C00;
    M2C_FIELD(arg0, s16 *, 0xC6) = 0x7C1F;
    return arg0;
}
