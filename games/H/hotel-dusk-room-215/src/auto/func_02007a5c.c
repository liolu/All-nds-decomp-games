#include "m2c.h"

void func_02007a5c(s32 arg0, s32 arg1) {
    *((s8 *) (((s8 *) arg0) + 2)) = (s8) arg1;
    *((u16 *) 0x04000304)         = (((u8) arg1) << 0xF) | ((*((u16 *) 0x04000304)) & (~0x8000));
}
