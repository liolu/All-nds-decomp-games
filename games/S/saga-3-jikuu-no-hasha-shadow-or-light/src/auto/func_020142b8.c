/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012768();              /* extern */
M2C_UNK func_020128a4();                         /* extern */
M2C_UNK func_0201598c();                         /* extern */
extern M2C_UNK func_020142e8;

void func_020142b8(void *arg0) {
    func_02012768(4, &func_020142e8);
    func_0201598c(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_020128a4(4);
}
