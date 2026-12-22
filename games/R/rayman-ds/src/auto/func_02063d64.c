/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020c3fc8;

void func_02063d64(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c3fc8, s32 *, 0) = arg0;
    M2C_FIELD(&data_020c3fc8, s32 *, 4) = arg1;
}
