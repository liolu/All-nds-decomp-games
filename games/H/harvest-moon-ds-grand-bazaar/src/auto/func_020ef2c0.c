#include "m2c.h"

M2C_UNK func_020c3f6c();    /* extern */
void *func_020ee198();                       /* extern */
u8 func_020ef3a0();                           /* extern */
u8 func_020ef400();                           /* extern */
u8 func_020ef5f4();                                 /* extern */
s8 func_020ef684();                           /* extern */

u8 func_020ef2c0(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_020ee198(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_020c3f6c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020ef3a0(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020ef5f4();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_020ef684(temp_r4);
            break;
        case 2:
            func_020c3f6c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020ef400(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
