#include "m2c.h"

extern M2C_UNK data_02067a20;

void func_020011dc(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_02067a20, s32 *, 0x18) - 9) > 1U) {
        M2C_FIELD(&data_02067a20, s32 *, 0x10) = arg0;
    }
}
