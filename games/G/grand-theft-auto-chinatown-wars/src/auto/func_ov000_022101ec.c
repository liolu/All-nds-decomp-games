/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_0221025c();
void func_ov000_02210298();
void func_020ad9d0();
extern M2C_UNK data_021ec67c;

void func_ov000_022101ec(void *arg0) {
    s32 var_r2;
    s32 var_r4;
    void *var_r3;
    void *var_r5;

    var_r4                         = 0;
    M2C_FIELD(arg0, s32 *, 0x2798) = 0;
    var_r5                         = arg0 + 0x1038;
    do {
        func_ov000_0221025c((s32) var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0x63);
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x276C) = 0;
        var_r3 += 4;
    } while (var_r2 < 0xB);
    M2C_FIELD(arg0, s32 *, 0x27DC) = 0;
    M2C_FIELD(arg0, s8 *, 3)       = 0;
    M2C_FIELD(arg0, s32 *, 0x27E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F14) = 0;
    func_ov000_02210298((s32) (arg0 + 0xC));
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, s8 *, 5)  = 0;
    M2C_FIELD(arg0, s32 *, 8) = 4;
    func_020ad9d0((s32) &data_021ec67c, 4);
}
