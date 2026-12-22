/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
M2C_UNK func_0205b1bc();                    /* extern */
extern s32 data_020e49a0;

void func_02059300(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    func_0205b1bc(temp_r0, data_020e49a0);
}
