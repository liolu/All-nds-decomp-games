/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02020ba0(void *arg0) {
    s32 var_r4;
    u32 temp_r4;
    void *var_r6;

    var_r4 = 0;
    var_r6 = arg0;
    do {
        M2C_FIELD(var_r6, s16 *, 0x194) = 4;
        M2C_FIELD(var_r6, s32 *, 0x198) = 0;
        var_r4 += 1;
        var_r6 += 8;
    } while (var_r4 < 0x20);
    M2C_FIELD(arg0, s16 *, 0x214) = 2;
    M2C_FIELD(arg0, s32 *, 0x218) = 0x7D0;
    M2C_FIELD(arg0, s16 *, 0x224) = 0;
    temp_r4                       = 0x7D0U >> 1;
    M2C_FIELD(arg0, u32 *, 0x228) = temp_r4;
    M2C_FIELD(arg0, s16 *, 0x22C) = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = 0xBB8;
    M2C_FIELD(arg0, s16 *, 0x244) = 0;
    M2C_FIELD(arg0, s32 *, 0x248) = 0xBB8;
    M2C_FIELD(arg0, s16 *, 0x24C) = 3;
    M2C_FIELD(arg0, s32 *, 0x250) = 0x7D0;
    M2C_FIELD(arg0, s16 *, 0x254) = 1;
    M2C_FIELD(arg0, u32 *, 0x258) = temp_r4;
    M2C_FIELD(arg0, s16 *, 0x25C) = 1;
    M2C_FIELD(arg0, s32 *, 0x260) = 0xBB8;
    M2C_FIELD(arg0, s16 *, 0x274) = 1;
    M2C_FIELD(arg0, s32 *, 0x278) = 0xBB8;
}
