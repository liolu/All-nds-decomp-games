#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0203d8a4();                            /* extern */
extern s32 data_020ec368;

void func_0203d5d4(void) {
    if (func_020035cc(data_020ec368, 0xB0) == 0) {
        return;
    }
    func_0203d8a4();
}
