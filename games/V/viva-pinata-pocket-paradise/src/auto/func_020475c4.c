/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3afc;

void func_020475c4(s32 arg0) {
    M2C_FIELD(&data_020c3afc, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020c3afc, s32 *, 0x14) + arg0);
}
