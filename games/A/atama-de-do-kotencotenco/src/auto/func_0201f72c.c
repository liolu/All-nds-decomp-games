#include "m2c.h"

M2C_UNK func_02001fb0();                            /* extern */
M2C_UNK func_02002380();                            /* extern */
M2C_UNK func_020024ec();                            /* extern */

void func_0201f72c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC8) == 2) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        func_020024ec();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        func_02002380();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        return;
    }
    func_02001fb0();
}
