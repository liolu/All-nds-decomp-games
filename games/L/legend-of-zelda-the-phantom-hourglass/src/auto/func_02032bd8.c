#include "m2c.h"

void func_02032bd8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x16B8)                                          = (s16) (M2C_FIELD(arg0, s16 *, 0x16B8) + 1);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x16B8) * 4)), s16 *, 0x1690) = arg1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x16B8) * 4)), s16 *, 0x1692) = (s16) M2C_FIELD(arg0, s16 *, 0x16BA);
}
