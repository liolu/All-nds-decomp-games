/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0206f904(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 4)    = 0;
        M2C_FIELD(temp_r3, s32 *, 8)    = 0;
        M2C_FIELD(temp_r3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r3, s16 *, 0xC)  = 0;
    }
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(arg0, s16 *, 0x12);
    temp_r2                      = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 4)    = arg1;
        M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    }
}
