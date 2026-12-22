#include "m2c.h"

extern s8 data_0214c18c;

u8 func_02081dd8(void) {
    u8 var_r0;

    if ((s32) data_0214c18c > 0) {
        return 0U;
    }
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
