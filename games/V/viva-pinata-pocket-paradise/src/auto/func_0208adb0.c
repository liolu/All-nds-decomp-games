/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0208a5ac();                        /* extern */
M2C_UNK func_0208a94c();                            /* extern */

void func_0208adb0(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        do {
            temp_r0                        = func_0208a5ac(arg0 + 0x88);
            M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0, s32 *, 8)   = 0;
            func_0208a94c();
        } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
    }
}
