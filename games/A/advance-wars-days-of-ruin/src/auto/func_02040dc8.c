#include "m2c.h"

s32 func_0203f058(); /* extern */
void *func_02044268();                              /* extern */

s32 func_02040dc8(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_02044268();
    temp_r4   = func_0203f058(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_02044268(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_02044268(), s32 *, 0x204) = 0;
    return temp_r4;
}
