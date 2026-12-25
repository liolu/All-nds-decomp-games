/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov005_020c4a3c;

void func_ov005_020c0d1c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) * (u16 *) ((s8 *) &data_ov005_020c4a3c + ((arg1 - 1) * 2));
}
