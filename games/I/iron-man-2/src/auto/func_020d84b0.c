/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0215ece4(); /* extern */
extern M2C_UNK data_021793b4;
extern M2C_UNK data_02192600;
extern M2C_UNK data_02192604;
extern s32 data_021b4058;
extern M2C_UNK data_021b4074;
extern M2C_UNK func_0204b94c;

M2C_UNK *func_020d84b0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 0x14);
    if (temp_r1 == -1) {
        if (!(1 & data_021b4058)) {
            M2C_FIELD(&data_02192600, s32 *, 4) = 0;
            func_0215ece4(&data_02192604, &func_0204b94c, &data_021b4074);
            data_021b4058 |= 1;
        }
        return &data_02192604;
    }
    return *((M2C_UNK *) ((s8 *) &data_021793b4 + (temp_r1 * 8)));
}
