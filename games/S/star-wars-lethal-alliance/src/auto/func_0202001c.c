#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_02020044();                            /* extern */
extern s32 data_020ec368;

void func_0202001c(void) {
    if (func_020035cc(data_020ec368, 0x8C) == 0) {
        return;
    }
    func_02020044();
}
