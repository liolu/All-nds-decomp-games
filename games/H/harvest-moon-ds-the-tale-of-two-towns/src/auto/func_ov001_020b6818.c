/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c0e4();                                /* extern */
s32 func_0200c0f4();                                /* extern */
s32 func_0200c104();                                /* extern */
u16 *func_ov001_0208556c();                       /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02041bbc;
extern u8 data_0204fc6b;
extern u8 data_0204fc6f;

s32 func_ov001_020b6818(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (data_0204fc6b == 0xFF) {
        return 0;
    }
    if (data_0204fc6b == 0x50) {
        return 0;
    }
    if ((func_ov001_0212fde0(0x403) != 0) || (func_ov001_0212fde0(0x312) != 0)) {
        return 0;
    }
    if (func_ov001_0212fde0(0x315) == 0) {
        return 0;
    }
    if (func_0200c0e4() < (u32) M2C_FIELD(&data_02041bbc, u16 *, 0xA)) {
        return 0;
    }
    if ((M2C_FIELD(&data_02041bbc, u16 *, 0xA) == func_0200c0e4()) &&
        (func_0200c0f4() < (s32) M2C_FIELD(&data_02041bbc, s8 *, 4))) {
        return 0;
    }
    if ((M2C_FIELD(&data_02041bbc, u16 *, 0xA) == func_0200c0e4()) &&
        (M2C_FIELD(&data_02041bbc, s8 *, 4) == func_0200c0f4()) &&
        (func_0200c104() < (s32) M2C_FIELD(&data_02041bbc, s8 *, 5))) {
        return 0;
    }
    if (data_0204fc6f == 0) {
        if (func_ov001_0212fde0(0x110) == 0) {
            return 0;
        }
        goto block_25;
    }
    if (func_ov001_0212fde0(0x111) == 0) {
        return 0;
    }
block_25:
    if ((u32) *func_ov001_0208556c(data_0204fc6b) >= 0xEA60U) {
        return 1;
    }
    return 0;
}
