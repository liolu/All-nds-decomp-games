/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200e4d4(); /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_021244f0;
extern M2C_UNK func_0208eb34;
extern M2C_UNK func_02090f3c;

void *func_020931cc(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021244f0;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0200e4d4(temp_r0, 0x10, 8, &func_0208eb34, &func_02090f3c);
    }
    func_0204e2f4(arg0);
    return arg0;
}
