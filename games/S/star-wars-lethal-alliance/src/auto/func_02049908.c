#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_02049930();                            /* extern */
extern s32 data_020ec368;

void func_02049908(void) {
    if (func_020035cc(data_020ec368, 0x2C) == 0) {
        return;
    }
    func_02049930();
}
