/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020de4e0();     /* extern */
M2C_UNK func_020e4918();                            /* extern */
s32 func_020e4a64();                                /* extern */
extern M2C_UNK data_0215fe50;

void func_020e4980(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020e4918();
    if (M2C_FIELD(&data_0215fe50, void **, 4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_0215fe50, void **, 4), s8 *, 0xC) = 1;
    }
    if (func_020e4a64() == 2) {
        func_020de4e0(arg0, arg1, arg2, arg3, arg4);
    }
}
