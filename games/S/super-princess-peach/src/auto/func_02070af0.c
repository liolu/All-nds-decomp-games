/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02070af0(void *arg0) {
    s32 var_r3;
    void *temp_r1;
    void *temp_r1_2;

    var_r3                       = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = (s16) M2C_FIELD(arg0, s16 *, 0x60);
    do {
        temp_r1 = arg0 + var_r3;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x62) = 0;
    } while (var_r3 < 0x10);
    temp_r1_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s32 *, 4)    = 0;
        M2C_FIELD(temp_r1_2, s32 *, 8)    = 0;
        M2C_FIELD(temp_r1_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r1_2, s16 *, 0xC)  = 0;
    }
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(arg0, s16 *, 0x12);
}
