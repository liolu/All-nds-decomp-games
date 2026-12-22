/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */
void *func_0206c9b8();                              /* extern */

void func_0206ce0c(void) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    if (M2C_FIELD(func_0206c600(), s32 *, 8) == 0) {
        temp_r0                              = func_0206c9b8();
        M2C_FIELD(temp_r0, s32 *, 0x10)      = 0;
        M2C_FIELD(func_0206c9b8(), s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0x10);
        return;
    }
    if (M2C_FIELD(func_0206c600(), s32 *, 8) == 1) {
        temp_r0_2                            = func_0206c9b8();
        M2C_FIELD(temp_r0_2, s32 *, 0x10)    = 0x3FFF;
        M2C_FIELD(func_0206c9b8(), s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
        return;
    }
    if (M2C_FIELD(func_0206c600(), s32 *, 8) == 2) {
        temp_r0_3                            = func_0206c9b8();
        M2C_FIELD(temp_r0_3, s32 *, 0x10)    = 0x7FFF;
        M2C_FIELD(func_0206c9b8(), s32 *, 4) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x10);
        return;
    }
    if (M2C_FIELD(func_0206c600(), s32 *, 8) != 3) {
        return;
    }
    temp_r0_4                            = func_0206c9b8();
    M2C_FIELD(temp_r0_4, s32 *, 0x10)    = 0xBFFF;
    M2C_FIELD(func_0206c9b8(), s32 *, 4) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x10);
}
