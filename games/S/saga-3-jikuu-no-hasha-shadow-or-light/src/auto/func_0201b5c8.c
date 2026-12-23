/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02014680();                            /* extern */
M2C_UNK func_0201aeb8();              /* extern */
M2C_UNK func_0201b2ac();                         /* extern */
M2C_UNK func_0201b548();               /* extern */
extern M2C_UNK func_0201b518;

void func_0201b5c8(s32 arg0) {
    if (arg0 == 0) {
        func_02014680();
    }
    func_0201b548(0, 0, 0);
    func_0201b2ac(arg0);
    func_0201aeb8(&func_0201b518, 0);
}
