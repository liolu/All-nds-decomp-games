/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02169770();                        /* extern */
M2C_UNK func_02169b04();                            /* extern */

void func_02169fd8(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        do {
            temp_r0                        = func_02169770(arg0 + 0x88);
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (0xFF000000 & M2C_FIELD(temp_r0, s32 *, 0xC));
            M2C_FIELD(temp_r0, s32 *, 8)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) & 0xFFFFFF);
            func_02169b04();
        } while (M2C_FIELD(arg0, s32 *, 0x88) != 0);
    }
}
