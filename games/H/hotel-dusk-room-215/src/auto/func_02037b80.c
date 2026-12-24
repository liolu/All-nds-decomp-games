#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */

s32 func_02037b80(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    return 1;
}
