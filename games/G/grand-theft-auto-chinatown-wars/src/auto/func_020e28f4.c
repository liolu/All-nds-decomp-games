/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020dcc4c();              /* extern */
M2C_UNK func_020e186c();                      /* extern */
extern M2C_UNK data_02169b38;
extern M2C_UNK data_021ed084;

void *func_020e28f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169b38;
    func_020dcc4c(&data_021ed084, M2C_FIELD(arg0, u16 *, 0x54));
    func_020e186c(arg0);
    return arg0;
}
