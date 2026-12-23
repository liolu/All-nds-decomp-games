/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200ac1c();                         /* extern */
extern void *data_020c2008;

void func_0202b0ac(void *arg0) {
    M2C_FIELD(data_020c2008, void **, 4) = arg0;
    func_0200ac1c(arg0 + 8);
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
}
