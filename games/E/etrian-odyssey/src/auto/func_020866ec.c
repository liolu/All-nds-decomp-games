#include "m2c.h"

M2C_UNK func_0203aee4(u8);                          /* extern */
s32 func_0204bf08(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK func_02086788;
extern M2C_UNK func_020868e8;
extern M2C_UNK func_02086988;
extern M2C_UNK func_02086a24;

void func_020866ec(void *arg0) {
    u8 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &func_02086788;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02086a24;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020868e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02086988;
    M2C_FIELD(arg0, s32 *, 0x20)      = 3;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0x77;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0x8A;
    M2C_FIELD(arg0, s32 *, 0x2C)      = func_0204bf08(4, 2, 1);
    M2C_FIELD(arg0, s32 *, 0x30)      = 0xF;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0x44;
    var_r4                            = 0;
    do {
        func_0203aee4(var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 6U);
}
