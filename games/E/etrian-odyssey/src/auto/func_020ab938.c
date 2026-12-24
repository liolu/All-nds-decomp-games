#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */

void func_020ab938(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02059958();
        func_02019a50();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x218) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
}
