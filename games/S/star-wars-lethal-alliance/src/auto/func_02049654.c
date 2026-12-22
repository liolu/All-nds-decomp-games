#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0204967c();                            /* extern */
extern s32 data_020ec368;

void func_02049654(void) {
    if (func_020035cc(data_020ec368, 0x14) == 0) {
        return;
    }
    func_0204967c();
}
