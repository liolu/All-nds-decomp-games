#include "m2c.h"

M2C_UNK func_0208f4ec();   /* extern */
s32 func_020995c0();                         /* extern */
M2C_UNK func_0209ba6c();                     /* extern */
M2C_UNK func_020a5948(); /* extern */

void func_020a3188(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    func_0209ba6c(3);
    temp_r6 = func_020995c0(0x10);
    temp_r5 = func_020995c0(0x11);
    temp_r4 = func_020995c0(0x12);
    func_020a5948(3, arg0, 0, 0, temp_r6, temp_r5, temp_r4, func_020995c0(0x13), 0x400, 0, 2);
    func_0208f4ec(3, 0xC, 2);
}
