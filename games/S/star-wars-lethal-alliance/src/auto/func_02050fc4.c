#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_02050fec();                            /* extern */
extern s32 data_020ec368;

void func_02050fc4(void) {
    if (func_020035cc(data_020ec368, 0x64) == 0) {
        return;
    }
    func_02050fec();
}
