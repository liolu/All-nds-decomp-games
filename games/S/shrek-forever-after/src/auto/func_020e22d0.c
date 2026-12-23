/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e1e38();           /* extern */
extern M2C_UNK data_0214bb00;

void func_020e22d0(void **arg0) {
    func_020e1e38(arg0, 2, 1);
    M2C_FIELD(*arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(*arg0, M2C_UNK **, 0x10) = &data_0214bb00;
    M2C_FIELD(*arg0, s32 *, 0x14)      = 1;
    func_020e1e38(arg0, 6, 1);
}
