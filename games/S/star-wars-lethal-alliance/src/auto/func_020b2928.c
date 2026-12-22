#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020b50fc();                            /* extern */
extern s32 data_020ec368;

void func_020b2928(void) {
    if (func_020035cc(data_020ec368, 0x140) == 0) {
        return;
    }
    func_020b50fc();
}
