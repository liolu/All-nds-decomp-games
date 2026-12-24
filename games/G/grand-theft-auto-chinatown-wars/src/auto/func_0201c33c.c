/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201a8d4();                            /* extern */
M2C_UNK func_02100620();        /* extern */
s32 func_02102800();                       /* extern */
s32 func_021028bc();            /* extern */
extern M2C_UNK func_0201c9e8;
extern M2C_UNK func_0201ca18;
extern M2C_UNK func_0201d230;

void func_0201c33c(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    u32 var_r0;
    void *temp_r2;

    var_r0                        = 0;
    M2C_FIELD(arg0, s8 *, 5)      = 0;
    M2C_FIELD(arg0, s8 *, 0xE)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2D4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D5)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D6)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D7)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D8)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D9)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s8 *, 4)      = 0;
    do {
        temp_r2 = arg0 + var_r0;
        var_r0 += 1;
        M2C_FIELD(temp_r2, s8 *, 6) = 0;
    } while (var_r0 < 8U);
    if (func_02102800(&func_0201c9e8) == 0) {
        func_02100620(&sp4, &sp0);
        M2C_FIELD(arg0, s8 *, 5) = 0;
        func_0201a6b8();
        func_0201a8d4();
    }
    if (func_021028bc(&func_0201ca18, &func_0201d230) == 0) {
        func_02100620(&sp4, &sp0);
        M2C_FIELD(arg0, s8 *, 5) = 0;
        func_0201a6b8();
        func_0201a8d4();
    }
}
