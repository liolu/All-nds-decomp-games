/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba78();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_02000e24;
extern M2C_UNK func_0200184c;

s8 *func_0200ba38(s8 *arg0) {
    *arg0 = 0;
    func_0203b91c(arg0 + 4, 6, 0xC, &func_0200184c, &func_02000e24);
    func_0200ba78(arg0 + 0x4C);
    func_0200ba78(arg0 + 0x5C);
    func_0200ba78(arg0 + 0x6C);
    return arg0;
}
