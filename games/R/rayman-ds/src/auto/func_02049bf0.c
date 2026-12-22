/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ad3f0();                /* extern */
extern s32 data_020b76f0;
extern s32 data_020b76fc;

void func_02049bf0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (arg1 < 0x1000) {
        data_020b76f0 = -1;
        data_020b76fc = -1;
        return;
    }
    temp_r0       = func_020ad3f0(arg0, 0xA000) >> 0xC;
    data_020b76f0 = temp_r0;
    if (temp_r0 < 0) {
        data_020b76f0 = 0;
    }
    if ((s32) data_020b76f0 > 0xA) {
        data_020b76f0 = 0xA;
    }
    data_020b76fc = arg2;
}
