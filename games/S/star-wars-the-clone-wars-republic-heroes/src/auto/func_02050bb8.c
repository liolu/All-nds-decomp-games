/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057300();                            /* extern */
M2C_UNK func_020573b4();              /* extern */
extern M2C_UNK data_020b2560;
extern M2C_UNK func_02050bd8;

void func_02050bb8(void) {
    func_02057300();
    func_020573b4(0xE, &func_02050bd8);
    M2C_FIELD(&data_020b2560, s32 *, 4) = 0;
}
