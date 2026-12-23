/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020888cc();                         /* extern */
M2C_UNK func_0208a0bc();              /* extern */
M2C_UNK func_0208a19c();                         /* extern */
extern M2C_UNK func_0208b9a0;

void func_0208b944(void *arg0) {
    func_0208a0bc(4, &func_0208b9a0);
    func_020888cc(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_0208a19c(4);
}
