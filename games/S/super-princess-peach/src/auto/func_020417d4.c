/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02011624(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK data_020cbef4;

void func_020417d4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r0                      = func_02011624(M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x9C), arg1, arg2);
    temp_r3                      = arg3 * 0x10;
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (temp_r3 * *((s16 *) ((s8 *) &data_020cbef4 + ((temp_r0 + 0x40) * 2))));
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (temp_r3 * *((s16 *) ((s8 *) &data_020cbef4 + (temp_r0 * 2))));
}
