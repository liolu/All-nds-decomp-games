/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f2a0c;
extern M2C_UNK data_ov002_020f3338;

void func_ov002_020bfccc(void *arg0) {
    u8 var_ip;
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3338;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x40)    = 0;
    M2C_FIELD(arg0, s8 *, 0x43)    = 0;
    M2C_FIELD(arg0, s8 *, 0x45)    = 0;
    M2C_FIELD(arg0, s8 *, 0x46)    = 0;
    M2C_FIELD(arg0, s8 *, 0x47)    = 0;
    M2C_FIELD(arg0, s8 *, 0x48)    = 0;
    M2C_FIELD(arg0, s8 *, 0x49)    = 0;
    M2C_FIELD(arg0, s8 *, 0x4B)    = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x54)    = 1;
    M2C_FIELD(arg0, s8 *, 0x55)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x42)    = -1;
    M2C_FIELD(arg0, s8 *, 0xB8)    = 5;
    M2C_FIELD(arg0, s32 *, 0x80)   = (s32) M2C_FIELD(&data_ov002_020f2a0c, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x84)   = (s32) M2C_FIELD(&data_ov002_020f2a0c, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x88)   = (s32) M2C_FIELD(&data_ov002_020f2a0c, s32 *, 8);
    for (var_ip = 0; var_ip < 0xCU; var_ip += 1) {
        temp_r2                        = arg0 + var_ip;
        M2C_FIELD(temp_r2, s8 *, 0xA8) = 0;
    }
}
