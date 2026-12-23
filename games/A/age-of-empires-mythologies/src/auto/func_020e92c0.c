/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e47e8();               /* extern */
M2C_UNK func_020ec558();                            /* extern */
M2C_UNK func_020ed7f4();                         /* extern */
extern M2C_UNK data_02160018;

void func_020e92c0(void) {
    func_020ed7f4(0);
    if (M2C_FIELD(&data_02160018, s32 *, 8) != 0) {
        func_020e47e8(4, M2C_FIELD(&data_02160018, s32 *, 8), 0);
        M2C_FIELD(&data_02160018, s32 *, 8) = 0;
    }
    func_020ec558();
    if (M2C_FIELD(&data_02160018, s32 *, 0) != 0) {
        func_020e47e8(4, M2C_FIELD(&data_02160018, s32 *, 0), 0);
        M2C_FIELD(&data_02160018, s32 *, 0) = 0;
    }
    M2C_FIELD(&data_02160018, s8 *, 0x1C) = 0;
    M2C_FIELD(&data_02160018, s8 *, 0x1D) = 0;
}
