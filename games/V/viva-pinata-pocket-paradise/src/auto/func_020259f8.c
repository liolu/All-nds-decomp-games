/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025b04();                 /* extern */
M2C_UNK func_02075f84();          /* extern */
M2C_UNK func_0207729c();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020ae990;
extern M2C_UNK data_020ae9b4;

void *func_020259f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ae990;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ae9b4;
    func_02025b04(arg0, 0);
    func_02075f84(0x1D35, 0, 0, 0);
    func_0207729c(arg0);
    func_02083040(arg0);
    return arg0;
}
