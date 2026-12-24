#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */
extern M2C_UNK data_020f2dc8;

void func_020a8954(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02059958();
        func_02019a50();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    M2C_FIELD(&data_020f2dc8, s32 *, 4) = 0;
}
