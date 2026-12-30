#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */

void func_0206906c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f08();
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02004f08();
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02004f08();
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
