#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0203d7b8();                            /* extern */
extern s32 data_020ec368;

void func_0203d5ac(void) {
    if (func_020035cc(data_020ec368, 0xBC) == 0) {
        return;
    }
    func_0203d7b8();
}
