/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206df98(M2C_UNK, M2C_UNK, M2C_UNK, u16);  /* extern */

void func_0206fb48(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    void *temp_r1;
    void *temp_r2;

    temp_r0 = func_0206df98(arg1, arg2, 0, (u16) (arg3 - 1));
    if (temp_r0 == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 4)    = 0;
        M2C_FIELD(temp_r2, s32 *, 8)    = 0;
        M2C_FIELD(temp_r2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r2, s16 *, 0xC)  = 0;
    }
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(arg0, s16 *, 0x12);
    temp_r1                      = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4)    = temp_r0;
        M2C_FIELD(temp_r1, s32 *, 0x14) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    }
}
