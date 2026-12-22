#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020b4890();                            /* extern */
extern s32 data_020ec368;

void func_020b28d8(void) {
    if (func_020035cc(data_020ec368, 0x100) == 0) {
        return;
    }
    func_020b4890();
}
