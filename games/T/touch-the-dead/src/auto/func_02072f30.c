/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK *func_02072dfc();                   /* extern */
extern M2C_UNK data_0209f2f8;

M2C_UNK *func_02072f30(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + (arg2 * 4)), s32 *, 0x54);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_r0) {                              /* irregular */
        case 5:
            return func_02072dfc(M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 8), temp_r2);
        case 7:
            return func_02072dfc(M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 8), temp_r2);
        default:
            return &data_0209f2f8;
    }
}
