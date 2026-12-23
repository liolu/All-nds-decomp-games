/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02060194();                         /* extern */
M2C_UNK func_0206752c();                      /* extern */
M2C_UNK func_020690f4();                         /* extern */
M2C_UNK func_0212b1ac();    /* extern */
extern M2C_UNK func_02002168;

void *func_02060be8(void *arg0) {
    func_020690f4(arg0 + 0x1EC);
    func_02060194(arg0 + 0x154);
    func_0212b1ac(arg0 + 0x104, 5, 0xC, &func_02002168);
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x40));
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x34));
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x28));
    func_0206752c(arg0 + 4);
    func_02004634(arg0);
    return arg0;
}
