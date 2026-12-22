/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000ec8();                 /* extern */
M2C_UNK func_02001d90();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_02034d38;

void *func_02034da8(void) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_020124d4();
    temp_r0 = func_02006264();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 8)    = (s16) M2C_FIELD(temp_r4, s32 *, 0);
        M2C_FIELD(temp_r0, s16 *, 0xA)  = (s16) M2C_FIELD(temp_r4, u8 *, 8);
        M2C_FIELD(temp_r0, u8 *, 0x11C) = (u8) M2C_FIELD(temp_r4, u8 *, 9);
        func_02001d90(temp_r0, M2C_FIELD(temp_r4, s16 *, 4), M2C_FIELD(temp_r4, s16 *, 6));
        func_02000e20(temp_r0, 0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_02034d38;
        func_02000ec8(temp_r0, 0x80022008);
    }
    return temp_r0;
}
