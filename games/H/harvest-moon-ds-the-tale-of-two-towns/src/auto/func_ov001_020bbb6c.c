/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff8e74();                     /* extern */
s32 func_0200c0f4();                                /* extern */
s32 func_0200c124(); /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */
M2C_UNK func_ov001_0212fdbc();               /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204fc65;
extern u8 data_0205a6ac;

s32 func_ov001_020bbb6c(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return 0;
    }
    if (func_ov001_0212fde0(0x52F) != 0) {
        return 0;
    }
    if (data_0205a6ac != 0xC) {
        return 0;
    }
    if (func_0200c0f4() == 3) {
        return 0;
    }
    if (func_0200c124(9, 0, 0x12, 0) == 0) {
        return 0;
    }
    if (data_0204fc65 != 0) {
        return 0;
    }
    if ((func_ov001_0212fde0(0x52E) != 0) && (func_ov001_0212fde0(0x133) != 0)) {
        func_ov001_0212fd9c(0x177);
        func_01ff8e74(0xD);
        func_ov001_0212fdbc(0x177);
        return 1;
    }
    return 0;
}
