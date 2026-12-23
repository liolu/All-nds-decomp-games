/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207b8f8();       /* extern */
extern M2C_UNK data_0209f8f0;

void func_0207bc20(void *arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = (M2C_UNK *) ((s8 *) &data_0209f8f0 + (arg1 * 8));
    func_0207b8f8(arg0, arg1, M2C_FIELD(arg0, u16 *, 0x94), M2C_FIELD(arg0, u16 *, 0x96) + M2C_FIELD(temp_r4, s16 *, 6));
    M2C_FIELD(arg0, u16 *, 0x94) = (u16) (M2C_FIELD(arg0, u16 *, 0x94) + M2C_FIELD(temp_r4, s16 *, 4));
}
