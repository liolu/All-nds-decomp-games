/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_0200a08c();                      /* extern */
M2C_UNK func_0200e1d0();                      /* extern */
M2C_UNK func_020db8ac();    /* extern */
extern M2C_UNK func_0200adbc;

void *func_0200ad7c(void *arg0) {
    func_020db8ac(M2C_FIELD(arg0, s32 *, 0xA8), 4, 8, &func_0200adbc);
    func_0200e1d0(arg0 + 0x40);
    func_0200e1d0(arg0 + 0x3C);
    func_0200e1d0(arg0 + 0x38);
    func_0200a08c(arg0 + 8);
    func_0200871c(arg0);
    return arg0;
}
