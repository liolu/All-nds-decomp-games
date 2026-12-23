/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02093410();                         /* extern */
M2C_UNK func_0209927c();                            /* extern */
extern M2C_UNK data_020db4d0;

void func_020933e4(s32 arg0) {
    if (M2C_FIELD(&data_020db4d0, s32 *, 0xC) == 0) {
        func_0209927c();
        if (M2C_FIELD(&data_020db4d0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020db4d0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020db4d0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_02093410(arg0);
}
