/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113de4();                      /* extern */
extern M2C_UNK data_0215fd44;

void func_020e0d94(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1384) != 0) {
        func_02113de4(M2C_FIELD(&data_0215fd44, void **, 8) + 0x1318);
    }
}
