/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020cbef4;

void func_0200f57c(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s16 temp_ip;
    s16 temp_lr;

    temp_ip = *((u16 *) ((s8 *) &data_020cbef4 + ((arg2 + 0x40) * 2)));
    temp_lr = *((u16 *) ((s8 *) &data_020cbef4 + (arg2 * 2)));
    *arg3   = (s32) ((arg0 * temp_ip) - (arg1 * temp_lr)) >> 8;
    *arg4   = (s32) ((arg0 * temp_lr) + (arg1 * temp_ip)) >> 8;
}
