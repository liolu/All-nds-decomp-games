/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193ec();                            /* extern */
M2C_UNK func_02019400();                         /* extern */
s32 func_0211be08();                       /* extern */
extern M2C_UNK data_02158200;
extern M2C_UNK func_020199e4;

s32 func_020199a0(void) {
    s32 temp_r0;

    M2C_FIELD(&data_02158200, s32 *, 0x3C) = 5;
    temp_r0                                = func_0211be08(&func_020199e4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 2:
            func_02019400(6);
            if (M2C_FIELD(&data_02158200, s32 *, 0x34) == 0) {
                return 1;
            }
            return 0;
        default:
            func_020193ec();
            return 0;
    }
}
