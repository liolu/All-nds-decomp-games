/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                            /* extern */
M2C_UNK func_02019400();                         /* extern */
s32 func_0211c0bc();                       /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK func_020195e8;

s32 func_020195a0(void) {
    s32 temp_r0;

    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 0xF;
    M2C_FIELD(&data_02158200, s32 *, 0x34) = 0;
    temp_r0                                = func_0211c0bc(&func_020195e8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 2:
            func_02019400(0x10);
            if (M2C_FIELD(&data_02158200, s32 *, 0x34) == 0) {
                return 1;
            }
            return 0;
        default:
            func_020193ec();
            return 0;
    }
}
