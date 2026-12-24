/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02056074();                        /* extern */

void func_02062824(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    if (arg1 != 0) {
        if ((func_02056074(arg0 + 0x824) != NULL) && (M2C_FIELD(arg0, u8 *, 0x8CC) == 0)) {
            temp_r0                        = func_02056074(arg0 + 0x824);
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
        }
        M2C_FIELD(arg0, s8 *, 0xC03) = 1;
        M2C_FIELD(arg0, s8 *, 0xC08) = 4;
        return;
    }
    if ((func_02056074(arg0 + 0x824) != NULL) && (M2C_FIELD(arg0, u8 *, 0x8CC) == 0)) {
        temp_r0_2                        = func_02056074(arg0 + 0x824);
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
    }
    M2C_FIELD(arg0, s8 *, 0xC03) = 0;
}
