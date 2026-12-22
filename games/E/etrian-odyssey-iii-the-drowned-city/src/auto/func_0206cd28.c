/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
void *func_0206c600();                              /* extern */
void *func_0206c9b8();                              /* extern */
M2C_UNK func_0206ce0c();                            /* extern */
s32 func_0206cedc();                                /* extern */
M2C_UNK func_0206cfa0();                            /* extern */

s32 func_0206cd28(void) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;

    func_0206c9b8();
    if (!(M2C_FIELD(func_0206c600(), u8 *, 0x6B) & 2)) {
        return 1;
    }
    if (M2C_FIELD(func_0206c9b8(), s32 *, 0x28) == 0) {
        return 1;
    }
    temp_r4 = func_0206c9b8();
    if (M2C_FIELD(temp_r4, s32 *, 0x28) != M2C_FIELD(func_0206c9b8(), s32 *, 0x2C)) {
        func_0202bd4c(7);
        temp_r4_2                         = func_0206c9b8();
        M2C_FIELD(temp_r4_2, s32 *, 0x2C) = (s32) M2C_FIELD(func_0206c9b8(), s32 *, 0x28);
    }
    temp_r0 = func_0206cedc();
    if (temp_r0 == -1) {
        func_0206cfa0();
        temp_r0_2                         = func_0206c9b8();
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x28) - 1);
        func_0206ce0c();
        temp_r4_3                         = func_0206c9b8();
        M2C_FIELD(temp_r4_3, s32 *, 0x10) = (s32) M2C_FIELD(func_0206c9b8(), s32 *, 4);
    } else {
        temp_r4_4                      = func_0206c9b8();
        M2C_FIELD(temp_r4_4, s32 *, 4) = (s32) (temp_r0 + M2C_FIELD(func_0206c9b8(), s32 *, 0x10));
    }
    return 0;
}
