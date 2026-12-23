/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202656c();                      /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_020826d0();              /* extern */
M2C_UNK func_020826f8();         /* extern */
M2C_UNK func_020827d0();                    /* extern */
s32 func_02082f44();                        /* extern */
s32 func_020846f0();                        /* extern */
extern M2C_UNK data_020c4268;

void *func_0202636c(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s8 *, 0x34)    = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0)  = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4268;
    func_020826d0(&data_020c4268, 3);
    var_r0 = func_0206ab28(0x40);
    if (var_r0 != 0) {
        var_r0 = func_02082f44(var_r0, 1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    func_020826f8(M2C_FIELD(arg0, M2C_UNK **, 0), 3, M2C_FIELD(arg0, s32 *, 4));
    func_020827d0(M2C_FIELD(arg0, s32 *, 4), 0);
    var_r0_2 = func_0206ab28(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020846f0(var_r0_2, 1);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    var_r0_3                  = func_0206ab28(8);
    if (var_r0_3 != 0) {
        var_r0_3 = func_020846f0(var_r0_3, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC)   = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x254) = 0x4427;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x264) = 0x4423;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0x4423;
    M2C_FIELD(arg0, s32 *, 0x274) = 0x441B;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0x441B;
    M2C_FIELD(arg0, s32 *, 0x284) = 0x441B;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0x441B;
    M2C_FIELD(arg0, s32 *, 0x294) = 0x441B;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0x441D;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0x441D;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0x441D;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0x441D;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0x441D;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0x4421;
    M2C_FIELD(arg0, s32 *, 0x258) = 0x4428;
    M2C_FIELD(arg0, s32 *, 0x260) = 0x4422;
    M2C_FIELD(arg0, s32 *, 0x268) = 0x4424;
    M2C_FIELD(arg0, s32 *, 0x270) = 0x4424;
    M2C_FIELD(arg0, s32 *, 0x278) = 0x441C;
    M2C_FIELD(arg0, s32 *, 0x280) = 0x441C;
    M2C_FIELD(arg0, s32 *, 0x288) = 0x441C;
    M2C_FIELD(arg0, s32 *, 0x290) = 0x441C;
    M2C_FIELD(arg0, s32 *, 0x298) = 0x441C;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0x441E;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0x441E;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0x441E;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0x441E;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0x441E;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0x4422;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0x4422;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0x4422;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0x4422;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0x4422;
    func_0202656c(arg0);
    return arg0;
}
