/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0203b6f8();                      /* extern */
M2C_UNK func_0203b730();                      /* extern */
M2C_UNK func_0204870c();                      /* extern */
extern M2C_UNK data_020ec31c;
extern M2C_UNK data_020ec338;

void *func_020516b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ec31c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ec338;
    func_0203b730(arg0 + 0x10);
    func_0203b6f8(arg0 + 0x10);
    func_0204870c(arg0 + 4);
    func_02008784(arg0);
    return arg0;
}
