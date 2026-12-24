/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207053c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0 & 0xF0;
    if ((temp_r0 != 0x80) && (temp_r0 != 0x90) && (temp_r0 != 0xE0) && (temp_r0 != 0xF0)) {
        return 0;
    }
    return 1;
}
