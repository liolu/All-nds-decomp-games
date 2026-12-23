/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093ab8();                    /* extern */
M2C_UNK func_02094fc8();                            /* extern */
extern M2C_UNK data_020c90f8;

void func_02093aa0(void) {
    func_02094fc8();
    func_02093ab8(M2C_FIELD(&data_020c90f8, s32 *, 0x28), 0);
}
