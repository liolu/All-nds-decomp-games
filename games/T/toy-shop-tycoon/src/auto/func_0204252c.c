/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_0202d764();                      /* extern */
extern M2C_UNK data_0207d014;

void *func_0204252c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0207d014;
    func_0202d764(arg0 + 0x1C);
    func_020271a0(arg0);
    return arg0;
}
