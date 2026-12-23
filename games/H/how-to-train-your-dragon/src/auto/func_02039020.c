/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203a314();              /* extern */
extern M2C_UNK data_0210926c;
extern M2C_UNK data_02109290;

void func_02039020(s32 arg0) {
    M2C_FIELD(&data_0210926c, s32 *, 0x2C) = 1;
    func_0203a314(&data_02109290, arg0);
}
