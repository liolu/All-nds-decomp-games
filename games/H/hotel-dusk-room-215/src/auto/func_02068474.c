#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */

void func_02068474(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f30();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02004f30();
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02004f30();
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
