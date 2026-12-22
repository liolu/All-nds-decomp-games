#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020b3f74();                            /* extern */
extern s32 data_020ec368;

void func_020b2900(void) {
    if (func_020035cc(data_020ec368, 0x104) == 0) {
        return;
    }
    func_020b3f74();
}
