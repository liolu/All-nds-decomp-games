#include "m2c.h"

extern void *data_021cba20;

void func_020bb118(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021cba20, s8 *, 0xC) = (s8) ((arg0 * 0x1E) + arg1);
}
