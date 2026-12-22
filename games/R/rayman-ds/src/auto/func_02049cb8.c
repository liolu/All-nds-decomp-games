/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ad3f0();                    /* extern */
extern s32 data_020b76e4;
extern s32 data_020b7700;

void func_02049cb8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if ((arg0 < 0) || (arg1 < 0)) {
        data_020b7700 = -1;
        return;
    }
    temp_r0       = func_020ad3f0(arg0, 0xA000) >> 0xC;
    data_020b7700 = temp_r0;
    if (temp_r0 < 0) {
        data_020b7700 = 0;
    }
    if ((s32) data_020b7700 > 0xA) {
        data_020b7700 = 0xA;
    }
    data_020b76e4 = 0xA;
}
