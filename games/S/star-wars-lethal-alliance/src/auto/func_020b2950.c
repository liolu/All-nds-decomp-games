#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_020b5684();                            /* extern */
extern s32 data_020ec368;

void func_020b2950(void) {
    if (func_020035cc(data_020ec368, 0xFC) == 0) {
        return;
    }
    func_020b5684();
}
