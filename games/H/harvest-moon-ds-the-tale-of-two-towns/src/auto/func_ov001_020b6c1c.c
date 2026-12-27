/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c124(); /* extern */
u16 *func_ov001_0208556c();                  /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0204fc67;
extern u8 data_0204fc6f;
extern u8 data_0205a6ac;

s32 func_ov001_020b6c1c(void) {
    if (func_ov001_0212fde0(0x529) != 0) {
        return 0;
    }
    if (data_0204fc6f == 0) {
        if (data_0205a6ac != 2) {
            return 0;
        }
        goto block_7;
    }
    if (data_0205a6ac != 9) {
        return 0;
    }
block_7:
    if (func_0200c124(0x12, 0, 0x14, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if ((func_ov001_0212fde0(0x312) != 0) && (data_0204fc67 == 2) && ((u32) *func_ov001_0208556c(0x5F) >= 0xC350U)) {
        return 1;
    }
    return 0;
}
