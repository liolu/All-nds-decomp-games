/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb61c();                    /* extern */
M2C_UNK func_020ecc20();                            /* extern */
extern M2C_UNK data_0214d560;

void func_020eb604(void) {
    func_020ecc20();
    func_020eb61c(M2C_FIELD(&data_0214d560, s32 *, 0x20), 0);
}
