#include "m2c.h"

extern M2C_UNK data_027e0618;

void func_02035370(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (arg1 * M2C_FIELD(&data_027e0618, u16 *, 0xF2));
}
