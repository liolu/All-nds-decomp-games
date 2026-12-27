#include "m2c.h"

extern M2C_UNK data_0226ed20;
extern s32 data_022700f4;

void func_02087f18(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_0226ed20, s32 *, 0x10) - 9) > 1U) {
        data_022700f4 = arg0;
    }
}
