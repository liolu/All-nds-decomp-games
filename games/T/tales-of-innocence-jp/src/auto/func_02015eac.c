/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020806b4;
extern M2C_UNK data_020fae50;

void func_02015eac(s32 arg0) {
    M2C_FIELD(&data_020fae50, s32 *, 8) = (s32) * ((M2C_UNK *) ((s8 *) &data_020806b4 + (arg0 * 4)));
}
