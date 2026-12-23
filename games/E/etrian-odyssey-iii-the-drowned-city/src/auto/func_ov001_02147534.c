/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s16 func_02076de4();                         /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02147534(void) {
    s16 temp_r4;
    s16 temp_r5;
    s16 temp_r7;
    void *temp_r9;

    temp_r9                          = func_ov001_02146a14();
    temp_r7                          = func_02076de4(0);
    temp_r5                          = func_02076de4(1);
    temp_r4                          = func_02076de4(2);
    M2C_FIELD(temp_r9, s16 *, 0x748) = 0xD7;
    M2C_FIELD(temp_r9, s16 *, 0x74A) = 0xD7;
    M2C_FIELD(temp_r9, s8 *, 0x751)  = 0;
    M2C_FIELD(temp_r9, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r9, u16 *, 0x2BC) | 1);
    M2C_FIELD(temp_r9, u8 *, 0x744)  = (u8) M2C_FIELD(temp_r9, u8 *, 0x620);
    M2C_FIELD(temp_r9, u8 *, 0x745)  = (u8) M2C_FIELD(temp_r9, u8 *, 0x621);
    M2C_FIELD(temp_r9, u8 *, 0x746)  = (u8) M2C_FIELD(temp_r9, u8 *, 0x620);
    M2C_FIELD(temp_r9, u8 *, 0x747)  = (u8) M2C_FIELD(temp_r9, u8 *, 0x621);
    M2C_FIELD(temp_r9, u16 *, 0x2BC) = (u16) (M2C_FIELD(temp_r9, u16 *, 0x2BC) | 2);
    func_020060d8(temp_r9 + 0x21E, 0, 0x18);
    M2C_FIELD(temp_r9, s16 *, 0x22E) = 1;
    M2C_FIELD(temp_r9, s16 *, 0x230) = 5;
    M2C_FIELD(temp_r9, s16 *, 0x21E) = temp_r7;
    M2C_FIELD(temp_r9, s16 *, 0x220) = temp_r5;
    M2C_FIELD(temp_r9, s16 *, 0x222) = temp_r4;
    return 1;
}
