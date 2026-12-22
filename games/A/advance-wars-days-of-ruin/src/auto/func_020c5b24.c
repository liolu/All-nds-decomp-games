#include "m2c.h"

extern M2C_UNK data_02164d5c;
extern void **data_027e0058;

void func_020c5b24(void) {
    M2C_FIELD(&data_02164d5c, s16 *, 2) = (s16) M2C_FIELD(*data_027e0058, s16 *, 0x52D8);
    M2C_FIELD(&data_02164d5c, s16 *, 4) = (s16) M2C_FIELD(*data_027e0058, s16 *, 0x52DA);
}
