/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_02079ac0();
extern s32 data_020be0f8;

s32 func_02079a40(void) {
    s32 temp_r0;

    if (data_020be0f8 == 0) {
        temp_r0 = func_0204e330(0x38);
        if (temp_r0 != 0) {
            func_02079ac0(temp_r0);
        }
        data_020be0f8 = temp_r0;
        if (temp_r0 != 0) {
            return 1;
        }
    }
    return 0;
}
