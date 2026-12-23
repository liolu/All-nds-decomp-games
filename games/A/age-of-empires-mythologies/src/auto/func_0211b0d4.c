/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02116610();                            /* extern */
M2C_UNK func_021166c4();              /* extern */
extern M2C_UNK data_02169e40;
extern M2C_UNK func_0211b0f4;

void func_0211b0d4(void) {
    func_02116610();
    func_021166c4(0xE, &func_0211b0f4);
    M2C_FIELD(&data_02169e40, s32 *, 4) = 0;
}
