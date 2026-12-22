/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ad3f0();                /* extern */
extern s32 data_020b76f8;

void func_02049c64(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0       = func_020ad3f0(arg0, 0xA000) >> 0xC;
    data_020b76f8 = temp_r0;
    if (temp_r0 < 0) {
        data_020b76f8 = 0;
    }
    if ((s32) data_020b76f8 > 0xA) {
        data_020b76f8 = 0xA;
    }
    if (arg1 < 0x1000) {
        data_020b76f8 = -1;
    }
}
