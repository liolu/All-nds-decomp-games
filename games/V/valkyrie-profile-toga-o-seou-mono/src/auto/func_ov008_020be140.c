/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204c80c();
extern M2C_UNK data_ov008_020d2ec4;

s32 func_ov008_020be140(s32 arg0) {
    u8 var_r3;
    void *temp_r1;

    func_0204c80c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_020d2ec4;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x26)    = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = -1;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s8 *, 0x9C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x9E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x9F)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    for (var_r3 = 0; var_r3 < 4U; var_r3 += 1) {
        temp_r1                         = arg0 + (var_r3 * 4);
        M2C_FIELD(temp_r1, s32 *, 0x50) = 0;
    }
    return arg0;
}
