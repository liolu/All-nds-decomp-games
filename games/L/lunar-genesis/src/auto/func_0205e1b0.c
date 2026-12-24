/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 *func_0205e17c();                                /* extern */
s32 func_0205e270();                                /* extern */
u32 func_02078fe4();                                /* extern */
extern s32 data_02137fd8;
extern u32 data_02137fe0;

s32 func_0205e1b0(void) {
    u32 temp_r0;
    u8 temp_r0_2;

    if (func_0205e270() == 0) {
        return 0;
    }
    temp_r0 = func_02078fe4();
    if ((temp_r0 < (u32) data_02137fe0) || (temp_r0 >= (u32) (data_02137fe0 + 0x10000))) {
        return 0;
    }
    temp_r0_2 = *func_0205e17c();
    if (((u32) temp_r0_2 >= 0xE0U) || ((u32) temp_r0_2 <= 0x20U)) {
        data_02137fd8 += 1;
    } else if ((s32) data_02137fd8 > 0) {
        data_02137fd8 -= 1;
    }
    if ((s32) data_02137fd8 >= 0xA) {
        data_02137fd8 = 0;
        return 1;
    }
    return 0;
}
