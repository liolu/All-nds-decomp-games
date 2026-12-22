/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200192c();                         /* extern */
M2C_UNK func_020044e8();          /* extern */
M2C_UNK func_02004628();                     /* extern */
extern M2C_UNK func_02006d04;

void func_02006cc4(void *arg0) {
    func_020044e8(4, &func_02006d04);
    func_0200192c(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_02004628(4);
}
