#include "m2c.h"

extern s32 data_020a92b4;

void func_0204c824(u8 *arg0, s32 arg1) {
    *arg0 = M2C_FIELD(((arg1 * 0xB0) + data_020a92b4), u8 *, 0xAE);
}
