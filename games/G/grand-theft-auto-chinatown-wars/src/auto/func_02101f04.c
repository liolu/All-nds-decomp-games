/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021021e8();              /* extern */
extern M2C_UNK data_021f2244;
extern M2C_UNK func_0210216c;

void func_02101f04(void) {
    func_021021e8(&func_0210216c, 0);
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 4)    = 1;
    M2C_FIELD(M2C_FIELD(&data_021f2244, void **, 4), s32 *, 0x30) = 0;
}
