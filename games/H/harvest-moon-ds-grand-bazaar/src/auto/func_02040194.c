#include "m2c.h"

s32 func_0201e348();                                /* extern */
M2C_UNK func_02039038();                          /* extern */
void *func_0203b010();                            /* extern */

void func_02040194(u8 arg0) {
    void *temp_r0;

    temp_r0 = func_0203b010((u8) (func_0201e348() - 0xF));
    if (M2C_FIELD(temp_r0, u8 *, 0x1A) == 8) {
        func_02039038(M2C_FIELD(temp_r0, u8 *, 0x17));
    }
    M2C_FIELD(temp_r0, u8 *, 0x1A) = arg0;
}
