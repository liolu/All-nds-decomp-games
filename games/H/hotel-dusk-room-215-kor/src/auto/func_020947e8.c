#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */

void func_020947e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f08();
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f08();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
