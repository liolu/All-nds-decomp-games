/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02023740();                   /* extern */
M2C_UNK func_02023778();                   /* extern */
M2C_UNK func_020244c8();              /* extern */
M2C_UNK func_0202457c();              /* extern */
M2C_UNK func_02024614();              /* extern */
extern M2C_UNK data_0215a3cc;
extern M2C_UNK data_021de1b0;
extern M2C_UNK data_021de1f0;

M2C_UNK *func_02024234(M2C_UNK *arg0) {
    *arg0 = &data_0215a3cc;
    func_020244c8(arg0, 0);
    func_0202457c(arg0, 0);
    func_02024614(arg0, 0);
    func_02023778(arg0);
    func_02023740(arg0);
    *arg0                                       = (M2C_UNK *) M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C);
    M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C) = arg0;
    M2C_FIELD(&data_021de1f0, u16 *, 0x20)      = (u16) (M2C_FIELD(&data_021de1f0, u16 *, 0x20) + 1);
    return arg0;
}
