#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0201ecec();                            /* extern */
extern s32 data_020ec368;

void func_0201ecc4(void) {
    if (func_020035cc(data_020ec368, 0x40) == 0) {
        return;
    }
    func_0201ecec();
}
