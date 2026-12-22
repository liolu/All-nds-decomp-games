/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020df6f8;

void func_0200e350(s32 arg0) {
    s32 temp_lr;

    temp_lr                                           = arg0 * 0x14;
    M2C_FIELD((data_020df6f8 + temp_lr), s8 *, 0xF0)  = 0;
    M2C_FIELD((data_020df6f8 + temp_lr), s8 *, 0xF4)  = 0x63;
    M2C_FIELD((data_020df6f8 + temp_lr), s8 *, 0xF5)  = 0;
    M2C_FIELD((data_020df6f8 + temp_lr), s8 *, 0x101) = 5;
}
