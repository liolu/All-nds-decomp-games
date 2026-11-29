/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 func_02016ff4();                        /* extern */
M2C_UNK VBlankIntrWait();                        /* extern */

void func_020035ec(void) {
    s32 temp_r0;

    if (func_02016ff4(0) != 1) {
        do {
            VBlankIntrWait();
        } while (func_02016ff4(0) != 1);
    }
loop_4:
    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        VBlankIntrWait(temp_r0);
        goto loop_4;
    }
    if (func_02016ff4(1) == 1) {
        return;
    }
    do {
        VBlankIntrWait();
    } while (func_02016ff4(1) != 1);
}
