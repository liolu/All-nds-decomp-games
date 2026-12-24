#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_02059958();                            /* extern */

void func_02081ed0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02059958();
        func_02019a50();
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
}
