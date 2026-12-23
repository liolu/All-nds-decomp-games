/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_02022314();      /* extern */
void **func_0206aa7c();                             /* extern */

s32 func_0200baf0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    if (func_0206aa7c() != NULL) {
        temp_r0_2 = func_0206aa7c();
        if (M2C_FIELD(*temp_r0_2, s32(**)(void **, s32, s32, s32), 0x28)(temp_r0_2, arg0, arg1, arg2) == 0) {
            return 0;
        }
    }
    if (arg1 == 6) {
        temp_r0 = func_02022314(arg0 + 0x2C, 0x640000, 0, 0x2C, 0x33);
        if (temp_r0 != NULL) {
            return M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0x38)(temp_r0, arg1, arg2);
        }
    }
    return 0;
}
