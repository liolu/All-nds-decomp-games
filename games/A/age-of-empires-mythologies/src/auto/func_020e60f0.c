/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e0cf8();                            /* extern */
M2C_UNK func_020e0d58();                            /* extern */
M2C_UNK func_020e47e8();               /* extern */
extern M2C_UNK data_0215fff8;

void func_020e60f0(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 0x24) != 0) {
        func_020e0cf8();
        func_020e0d58();
        func_020e47e8(0, M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_0215fff8, void **, 4) = NULL;
}
