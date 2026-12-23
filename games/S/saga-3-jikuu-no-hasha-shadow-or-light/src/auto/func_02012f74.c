/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012f8c();                    /* extern */
M2C_UNK func_02014438();                            /* extern */
extern M2C_UNK data_021362f8;

void func_02012f74(void) {
    func_02014438();
    func_02012f8c(M2C_FIELD(&data_021362f8, s32 *, 0x20), 0);
}
