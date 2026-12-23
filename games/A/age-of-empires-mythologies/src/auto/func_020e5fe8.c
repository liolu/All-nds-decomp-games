/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e62cc();              /* extern */
extern M2C_UNK data_0215fff8;
extern M2C_UNK func_020e6250;

void func_020e5fe8(void) {
    func_020e62cc(&func_020e6250, 0);
    M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 4)    = 1;
    M2C_FIELD(M2C_FIELD(&data_0215fff8, void **, 4), s32 *, 0x30) = 0;
}
