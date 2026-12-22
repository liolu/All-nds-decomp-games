/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0210a03c;

void func_02009040(u16 arg0, u16 arg1, u32 arg2, s32 arg3) {
    s32 temp_ip;

    temp_ip                         = (arg3 * 0x3C) + (s32) &data_0210a03c;
    M2C_FIELD(temp_ip, u16 *, 0x24) = arg0;
    M2C_FIELD(temp_ip, u16 *, 0x26) = arg1;
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x24) > arg2) {
        M2C_FIELD(temp_ip, u16 *, 0x24) = (u16) arg2;
    }
    if ((u32) M2C_FIELD(temp_ip, u16 *, 0x26) > arg2) {
        M2C_FIELD(temp_ip, u16 *, 0x26) = (u16) arg2;
    }
}
