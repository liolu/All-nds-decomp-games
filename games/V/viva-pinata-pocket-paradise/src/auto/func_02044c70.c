/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3afc;
extern M2C_UNK data_020c3b40;

void func_02044c70(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020c3b40 + (arg1 * 4))) = arg0;
    if (arg1 > (s32) M2C_FIELD(&data_020c3afc, s32 *, 0xC)) {
        M2C_FIELD(&data_020c3afc, s32 *, 0xC) = arg1;
    }
}
