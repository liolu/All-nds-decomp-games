/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_0202cfbc();                      /* extern */
extern M2C_UNK data_020ea5bc;

void *func_0202f544(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea5bc;
    func_0200878c(M2C_FIELD(arg0, s32 *, 0x9F4));
    func_0202cfbc(arg0 + 8);
    func_02008784(arg0);
    return arg0;
}
