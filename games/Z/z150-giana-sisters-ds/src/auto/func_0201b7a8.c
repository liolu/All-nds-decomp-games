/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019c0c();              /* extern */
M2C_UNK func_02019d48();                         /* extern */
M2C_UNK func_0201bd24();                         /* extern */
extern M2C_UNK func_0201b7d8;

void func_0201b7a8(void *arg0) {
    func_02019c0c(4, &func_0201b7d8);
    func_0201bd24(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_02019d48(4);
}
