/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084c6c();                 /* extern */
M2C_UNK func_0208a780(); /* extern */
M2C_UNK func_0208a994();                      /* extern */
M2C_UNK func_0208ad18();                      /* extern */
extern M2C_UNK func_02087b00;

void func_0208736c(void *arg0, s32 arg1) {
    func_0208a780(arg0, &func_02087b00, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02084c6c(arg0 + 0x4E0, 0);
    func_0208ad18(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
    func_0208a994(arg0);
}
