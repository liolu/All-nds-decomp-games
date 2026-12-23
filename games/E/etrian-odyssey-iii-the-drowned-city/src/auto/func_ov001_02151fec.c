/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                              /* extern */
void *func_0204029c();                              /* extern */

void func_ov001_02151fec(s32 arg0, s32 arg1, u16 arg2) {
    u16 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0204029c();
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x604) != 0)) {
        temp_r0_2                         = func_02036060();
        M2C_FIELD(temp_r0_2, u16 *, 0x76) = arg2;
        temp_r1                           = M2C_FIELD(temp_r0_2, u16 *, 0x76);
        switch (temp_r1) {                          /* irregular */
            case 8:
                M2C_FIELD(temp_r0_2, s16 *, 0x66) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x6E) = 0x80;
                M2C_FIELD(temp_r0_2, s16 *, 0x68) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x70) = 0x40;
                M2C_FIELD(temp_r0_2, s16 *, 0x6A) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x72) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x6C) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x74) = 1;
                return;
            case 9:
                M2C_FIELD(temp_r0_2, s16 *, 0x66) = 0xA0;
                M2C_FIELD(temp_r0_2, s16 *, 0x6E) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x68) = 0xA0;
                M2C_FIELD(temp_r0_2, s16 *, 0x70) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x6A) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x72) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x6C) = 1;
                M2C_FIELD(temp_r0_2, s16 *, 0x74) = 1;
                return;
        }
    }
}
