/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a15c();                      /* extern */
M2C_UNK func_020f9d4c();           /* extern */
extern M2C_UNK data_0213b8f0;

void func_020f9e38(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        func_0203a15c(arg0 + 0x2C);
        M2C_FIELD(arg0, u8 *, 0x28) = 0U;
    }
    func_020f9d4c(arg0, &data_0213b8f0);
}
