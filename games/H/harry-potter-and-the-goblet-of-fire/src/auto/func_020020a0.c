/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200197c();                            /* extern */
void *func_02001ffc();                        /* extern */

void func_020020a0(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        do {
            temp_r0                      = func_02001ffc(arg0);
            M2C_FIELD(temp_r0, s32 *, 8) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            func_0200197c();
        } while (M2C_FIELD(arg0, s32 *, 0x7C) != 0);
    }
}
