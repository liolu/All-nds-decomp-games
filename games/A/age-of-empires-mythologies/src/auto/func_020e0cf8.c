/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e1b10();                            /* extern */
M2C_UNK func_02113de4();                      /* extern */
M2C_UNK func_02114354();                         /* extern */
M2C_UNK func_021143a8();                      /* extern */
extern M2C_UNK data_0215fd44;

void func_020e0cf8(void) {
    if (M2C_FIELD(&data_0215fd44, void **, 8) != NULL) {
        func_02114354(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
        M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x13F0) = 1;
        func_021143a8(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
        if (M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1314) != 0) {
            func_020e1b10();
        }
        if (M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1384) != 0) {
            func_02113de4(M2C_FIELD(&data_0215fd44, void **, 8) + 0x1318);
        }
    }
}
