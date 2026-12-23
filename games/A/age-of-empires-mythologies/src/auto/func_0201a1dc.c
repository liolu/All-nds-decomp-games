/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193dc();                            /* extern */
M2C_UNK func_020193ec();                            /* extern */
M2C_UNK func_021144fc();                    /* extern */
s32 func_0211c7c8();       /* extern */
extern s32 data_02158220;
extern M2C_UNK data_02158380;
extern M2C_UNK data_02158580;

s32 func_0201a1dc(s32 arg0, s32 arg1) {
    s32 temp_r0;

    func_021144fc(arg1, data_02158220);
    temp_r0 = func_0211c7c8(&data_02158580, arg1, &data_02158380);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 7:
            return 1;
        case 5:
            func_020193dc();
            return 0;
        default:
            func_020193ec();
            return 0;
    }
}
