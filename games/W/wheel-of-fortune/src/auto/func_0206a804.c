/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020425a0();              /* extern */
M2C_UNK func_0205c7e0();                            /* extern */
extern M2C_UNK data_020d46f8;

void func_0206a804(s32 arg0) {
    func_0205c7e0();
    func_020425a0(arg0 + 0x14, &data_020d46f8);
}
