#include "m2c.h"

s32 func_0200853c(); /* extern */
extern M2C_UNK data_020f9e04;
extern M2C_UNK data_020f9e24;
extern M2C_UNK data_020fd818;

s32 func_0208d9f8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)      = func_0200853c(&data_020fd818, &data_020f9e04, 0, 0);
    M2C_FIELD(arg0, s32 *, 4)      = func_0200853c(&data_020fd818, &data_020f9e24, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x4450) = (s32) M2C_FIELD(arg0, s32 *, 0x4448);
    return 1;
}
