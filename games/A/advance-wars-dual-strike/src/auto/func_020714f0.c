/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022cd0f0;

void func_020714f0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x2E) = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x32) =
        (u8) (M2C_FIELD(&data_022cd0f0, u8 *, 0xA2) + ((M2C_FIELD(&data_022cd0f0, u8 *, 0xA1) - 1) * 2));
    M2C_FIELD(arg0, u8 *, 0x33)  = (u8) M2C_FIELD(arg0, u8 *, 0x32);
    M2C_FIELD(arg0, s16 *, 0x2A) = 8;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 1;
}
