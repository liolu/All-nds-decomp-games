/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02106884();              /* extern */
M2C_UNK func_02106c78();                         /* extern */
M2C_UNK func_02106f14();               /* extern */
M2C_UNK func_0210f944();                            /* extern */
extern M2C_UNK func_02106ee4;

void func_02106f94(s32 arg0) {
    if (arg0 == 0) {
        func_0210f944();
    }
    func_02106f14(0, 0, 0);
    func_02106c78(arg0);
    func_02106884(&func_02106ee4, 0);
}
