/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02084cd4();                    /* extern */
s32 func_02084eac();                    /* extern */
extern s32 data_02147428;

s32 func_020861b0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02084eac(data_02147428, arg0);
    if (func_02084cd4(data_02147428, arg0) & 2) {
        return 0x64;
    }
    if (temp_r4 & 0xD) {
        return 0x64;
    }
    if (temp_r4 & 0x10) {
        return 2;
    }
    return 1;
}
