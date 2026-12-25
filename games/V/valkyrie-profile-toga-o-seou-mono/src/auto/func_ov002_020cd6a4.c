/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020ce5dc();
extern M2C_UNK data_ov002_020f3774;

s32 func_ov002_020cd6a4(s32 arg0) {
    s32 var_r2;
    void *temp_r0;

    func_ov002_020ce5dc(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3774;
    M2C_FIELD(arg0, s8 *, 0x90)    = 0;
    M2C_FIELD(arg0, s8 *, 0x91)    = 0;
    M2C_FIELD(arg0, s8 *, 0x93)    = 1;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA2)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAA)   = 0;
    for (var_r2 = 0; var_r2 < 8; var_r2 += 1) {
        temp_r0                        = arg0 + var_r2;
        M2C_FIELD(temp_r0, s8 *, 0xB8) = 0;
    }
    return arg0;
}
