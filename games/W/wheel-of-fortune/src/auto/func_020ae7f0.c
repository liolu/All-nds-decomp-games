/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a9f28();                         /* extern */
M2C_UNK func_020accf4();              /* extern */
M2C_UNK func_020ace30();                         /* extern */
extern M2C_UNK func_020ae820;

void func_020ae7f0(void *arg0) {
    func_020accf4(4, &func_020ae820);
    func_020a9f28(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_020ace30(4);
}
