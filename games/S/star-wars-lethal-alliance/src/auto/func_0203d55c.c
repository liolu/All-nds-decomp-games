#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0203d5fc();                            /* extern */
extern s32 data_020ec368;

void func_0203d55c(void) {
    if (func_020035cc(data_020ec368, 0xAC) == 0) {
        return;
    }
    func_0203d5fc();
}
