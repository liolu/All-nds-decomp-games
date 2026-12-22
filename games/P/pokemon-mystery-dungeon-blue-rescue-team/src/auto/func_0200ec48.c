/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020df6f8;

void func_0200ec48(s32 arg0) {
    s32 temp_ip;

    temp_ip                                          = arg0 * 0x14;
    M2C_FIELD((data_020df6f8 + temp_ip), s8 *, 0x50) = 0;
    M2C_FIELD((data_020df6f8 + temp_ip), s8 *, 0x54) = 0x63;
    M2C_FIELD((data_020df6f8 + temp_ip), s8 *, 0x55) = 0;
    M2C_FIELD((data_020df6f8 + temp_ip), s8 *, 0x61) = 0;
}
