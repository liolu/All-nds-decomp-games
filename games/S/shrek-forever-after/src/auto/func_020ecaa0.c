/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e6c38();                         /* extern */
M2C_UNK func_020ead5c();              /* extern */
M2C_UNK func_020eaeac();                         /* extern */
extern M2C_UNK func_020ecad0;

void func_020ecaa0(void *arg0) {
    func_020ead5c(4, &func_020ecad0);
    func_020e6c38(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_020eaeac(4);
}
