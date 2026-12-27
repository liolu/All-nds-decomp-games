/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_0200c0e4();                                /* extern */
s32 func_0200c0f4();                                /* extern */
s32 func_0200c104();                                /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02041bb0;

s32 func_ov001_020b6980(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x312) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x403) == 0) {
        return 0;
    }
    if (func_0200c0e4() < (u32) M2C_FIELD(&data_02041bb0, u16 *, 0xA)) {
        return 0;
    }
    if (func_0200c0f4() < (s32) M2C_FIELD(&data_02041bb0, s8 *, 4)) {
        return 0;
    }
    if (func_0200c104() >= (s32) M2C_FIELD(&data_02041bb0, s8 *, 5)) {
        return 1;
    }
    return 0;
}
