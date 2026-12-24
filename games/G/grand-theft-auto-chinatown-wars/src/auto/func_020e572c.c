/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020dcc4c();              /* extern */
M2C_UNK func_020e186c();                      /* extern */
M2C_UNK func_020e57dc();                      /* extern */
M2C_UNK func_020e5800();                            /* extern */
extern M2C_UNK data_0216a264;
extern M2C_UNK data_021ed084;

void *func_020e572c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216a264;
    func_020e5800(arg0);
    func_020e57dc(arg0);
    func_020dcc4c(&data_021ed084, M2C_FIELD(arg0, u16 *, 0x54));
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x5BC), arg0 + 0x5BC);
    func_020e186c(arg0);
    return arg0;
}
