/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201b4ac();                      /* extern */
M2C_UNK func_020271a0();                      /* extern */
M2C_UNK func_02029f08();                      /* extern */
M2C_UNK func_02054a8c();                      /* extern */
extern M2C_UNK data_0207c874;
extern M2C_UNK data_020806b4;

void *func_020543e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_0207c874;
    func_02029f08(arg0 + 0x4C);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020806b4;
    func_02054a8c(arg0 + 0x3C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0207c874;
    func_02029f08(arg0 + 0x2C);
    func_0201b4ac(arg0);
    func_020271a0(arg0);
    return arg0;
}
