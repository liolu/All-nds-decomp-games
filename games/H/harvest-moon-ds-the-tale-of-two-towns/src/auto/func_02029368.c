/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cf0c();                         /* extern */
M2C_UNK func_020268bc();          /* extern */
M2C_UNK func_02026a88();                     /* extern */
extern M2C_UNK func_020293a8;

void func_02029368(void *arg0) {
    func_020268bc(4, &func_020293a8);
    func_0201cf0c(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_02026a88(4);
}
