#include "m2c.h"

M2C_UNK func_02004b54();                            /* extern */
M2C_UNK func_02004bb0();               /* extern */
M2C_UNK func_02004cf0();                            /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void func_0207c42c(void *arg0) {
    func_02004b54();
    func_02004bb0(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
    func_02004cf0();
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x38));
}
