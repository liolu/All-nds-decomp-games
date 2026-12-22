#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020519c8();                            /* extern */
extern s32 data_020ec368;

void func_020519a0(void) {
    if (func_020035cc(data_020ec368, 0x60) == 0) {
        return;
    }
    func_020519c8();
}
