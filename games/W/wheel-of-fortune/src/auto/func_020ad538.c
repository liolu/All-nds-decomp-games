/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad550();                    /* extern */
M2C_UNK func_020ae970();                            /* extern */
extern M2C_UNK data_020f2f10;

void func_020ad538(void) {
    func_020ae970();
    func_020ad550(M2C_FIELD(&data_020f2f10, s32 *, 0x20), 0);
}
