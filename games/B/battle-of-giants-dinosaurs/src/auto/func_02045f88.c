/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bf8();                            /* extern */
M2C_UNK func_02041cac();              /* extern */
extern M2C_UNK data_020c4fe0;
extern M2C_UNK func_02045fa8;

void func_02045f88(void) {
    func_02041bf8();
    func_02041cac(0xE, &func_02045fa8);
    M2C_FIELD(&data_020c4fe0, s32 *, 4) = 0;
}
