#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */
M2C_UNK func_0209866c(s32);                         /* extern */

void func_0209726c(void *arg0) {
    func_0209866c(arg0 + 0x28);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02059958();
        func_02019a50();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02059958();
        func_02019a50();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
