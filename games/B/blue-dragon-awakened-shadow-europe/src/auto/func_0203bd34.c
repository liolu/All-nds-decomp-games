#include "m2c.h"

M2C_UNK func_020072b4();                     /* extern */
s32 func_02008b44();                                /* extern */
extern s32 data_0210ca4c;
extern s32 data_0210e244;
extern s32 data_0210e248;

s32 func_0203bd34(void) {
    if (data_0210ca4c == 0) {
        if (((data_0210e248 & 3) == 1) && (func_02008b44() != 0x12)) {
            func_020072b4(0xA);
        }
    } else if (data_0210e244 == 0) {
        data_0210e244 = data_0210ca4c;
    }
    return data_0210ca4c;
}
