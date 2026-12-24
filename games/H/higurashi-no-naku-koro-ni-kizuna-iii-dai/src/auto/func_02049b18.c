#include "m2c.h"

M2C_UNK func_02054d0c();                            /* extern */

void func_02049b18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02054d0c();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02054d0c();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_02054d0c();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
