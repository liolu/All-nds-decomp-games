/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02165b74();                         /* extern */
M2C_UNK func_021691bc();              /* extern */
M2C_UNK func_021692f8();                         /* extern */
extern M2C_UNK func_0216ad00;

void func_0216acd0(void *arg0) {
    func_021691bc(4, &func_0216ad00);
    func_02165b74(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    func_021692f8(4);
}
