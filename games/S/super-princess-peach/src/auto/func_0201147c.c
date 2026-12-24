/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020cbef4;

void func_0201147c(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3, u8 arg4, u16 arg5, u16 arg6) {
    *arg0 = arg2 + ((s32) (arg5 * *((s16 *) ((s8 *) &data_020cbef4 + ((arg4 + 0x40) * 2)))) >> 8);
    *arg1 = arg3 + ((s32) (arg6 * *((s16 *) ((s8 *) &data_020cbef4 + (arg4 * 2)))) >> 8);
}
