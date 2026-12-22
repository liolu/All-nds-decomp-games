/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020011c8();                         /* extern */
M2C_UNK func_02003d90();          /* extern */
M2C_UNK func_02003f5c();                     /* extern */
extern M2C_UNK func_0200645c;

void func_0200641c(void *arg0) {
    func_02003d90(4, &func_0200645c);
    func_020011c8(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_02003f5c(4);
}
