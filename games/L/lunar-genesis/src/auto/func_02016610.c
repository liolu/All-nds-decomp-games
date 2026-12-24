/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_0209b4a0;
extern M2C_UNK data_020ac570;

void func_02016610(void) {
    s32 temp_ip;

    temp_ip                                = ((s32) M2C_FIELD(&data_020ac570, u16 *, 0x20) >> 4) * 2;
    M2C_FIELD(&data_020ac570, s16 *, 0x24) = (s16) * ((s16 *) ((s8 *) &data_0209b4a0 + ((temp_ip + 1) * 2)));
    M2C_FIELD(&data_020ac570, s16 *, 0x26) = (s16) * ((s16 *) ((s8 *) &data_0209b4a0 + (temp_ip * 2)));
}
