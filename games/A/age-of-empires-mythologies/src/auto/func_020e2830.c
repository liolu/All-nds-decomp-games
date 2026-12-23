/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e0cf8();                            /* extern */
M2C_UNK func_020e1b10();                            /* extern */
M2C_UNK func_02113de4();                      /* extern */
extern M2C_UNK data_0215fd68;

void func_020e2830(void) {
    if (M2C_FIELD(&data_0215fd68, void **, 0) != NULL) {
        if (M2C_FIELD(&data_0215fd68, s32 *, 0x14) != 0) {
            func_020e1b10();
        }
        func_020e0cf8();
        if (M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), s32 *, 0x1188) != 0) {
            func_02113de4(M2C_FIELD(&data_0215fd68, void **, 0) + 0x111C);
        }
        M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), s32 *, 0x1004) = -7;
    }
}
