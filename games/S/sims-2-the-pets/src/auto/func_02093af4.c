/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020e03e4();                            /* extern */

void func_02093af4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    switch (temp_r0) {                              /* irregular */
        case 7:
            return;
        case 8:
            return;
        case 9:
            return;
        default:
            func_020e03e4();
            M2C_FIELD(arg0, s32 *, 0x10) = 7;
            return;
    }
}
