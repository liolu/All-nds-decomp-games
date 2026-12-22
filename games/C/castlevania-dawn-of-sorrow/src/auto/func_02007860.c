/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_02007860(s32 arg0) {
    s32 temp_r3;

    if (arg0 < 0x80) {
        return;
    }
    temp_r3                                                   = arg0 - 0x80;
    M2C_FIELD((data_0208ac20 + (temp_r3 * 8)), s8 *, 0x51E1)  = 0;
    M2C_FIELD((data_0208ac20 + (temp_r3 * 8)), s32 *, 0x51E4) = 0;
}
