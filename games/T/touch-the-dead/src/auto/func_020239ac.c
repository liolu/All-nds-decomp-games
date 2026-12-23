/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
extern M2C_UNK data_020a6c10;
extern M2C_UNK data_020a70dc;

void *func_020239ac(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;
    void *var_r6;

    func_02079834();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a6c10;
    var_r2                         = 4;
    var_r3                         = 0;
    var_r6                         = arg0 + 0x10;
    do {
        var_r6 -= 4;
        temp_r1 = M2C_FIELD(var_r6, s32 *, 8);
        var_r2 -= 1;
        if (var_r3 == temp_r1) {
            M2C_FIELD(var_r6, s32 *, 8) = 0x5D6EFA88;
        } else {
            var_r3 = temp_r1;
        }
    } while (var_r2 > 0);
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a70dc;
    var_r1                         = 0;
    M2C_FIELD(arg0, s32 *, 0x128)  = 0;
    M2C_FIELD(arg0, s32 *, 0x12C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x130)  = 0;
    M2C_FIELD(arg0, s32 *, 0x134)  = 0;
    M2C_FIELD(arg0, s32 *, 0x138)  = 0;
    M2C_FIELD(arg0, s32 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x140)  = 0;
    M2C_FIELD(arg0, s32 *, 0x144)  = 0;
    M2C_FIELD(arg0, s32 *, 0x148)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x150)  = 0;
    M2C_FIELD(arg0, s32 *, 0x154)  = 0;
    M2C_FIELD(arg0, s32 *, 0x158)  = 0;
    var_r3_2                       = 4;
    var_r5                         = arg0 + 0x10;
    do {
        var_r5 -= 4;
        temp_r2 = M2C_FIELD(var_r5, s32 *, 8);
        var_r3_2 -= 1;
        if (var_r1 == temp_r2) {
            M2C_FIELD(var_r5, s32 *, 8) = 0xCB3D7B5E;
        } else {
            var_r1 = temp_r2;
        }
    } while (var_r3_2 > 0);
    var_r3_3 = 4;
    var_r2_2 = 0;
    var_r5_2 = arg0 + 0x10;
    do {
        var_r5_2 -= 4;
        temp_r1_2 = M2C_FIELD(var_r5_2, s32 *, 8);
        var_r3_3 -= 1;
        if (var_r2_2 == temp_r1_2) {
            M2C_FIELD(var_r5_2, s32 *, 8) = 0xAC9DCA46;
        } else {
            var_r2_2 = temp_r1_2;
        }
    } while (var_r3_3 > 0);
    var_r3_4 = 4;
    var_r2_3 = 0;
    var_r5_3 = arg0 + 0x10;
    do {
        var_r5_3 -= 4;
        temp_r1_3 = M2C_FIELD(var_r5_3, s32 *, 8);
        var_r3_4 -= 1;
        if (var_r2_3 == temp_r1_3) {
            M2C_FIELD(var_r5_3, s32 *, 8) = 0x5464F107;
        } else {
            var_r2_3 = temp_r1_3;
        }
    } while (var_r3_4 > 0);
    return arg0;
}
