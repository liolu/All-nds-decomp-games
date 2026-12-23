/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210ad98();                         /* extern */
M2C_UNK func_0210dbb4();              /* extern */
M2C_UNK func_0210dcf0();                         /* extern */
extern M2C_UNK func_0210f614;

void func_0210f5e4(void *arg0) {
    func_0210dbb4(4, &func_0210f614);
    func_0210ad98(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_0210dcf0(4);
}
