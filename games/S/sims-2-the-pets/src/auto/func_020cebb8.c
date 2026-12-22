/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_01ff9c60();                       /* extern */
extern M2C_UNK data_0213f860;

void func_020cebb8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (func_01ff9c60(&data_0213f860) != 0) {
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r1;
    temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1_2;
}
