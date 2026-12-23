/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008a94();              /* extern */
M2C_UNK func_020425a0();        /* extern */
extern M2C_UNK data_020c9574;
extern M2C_UNK data_020e6d00;

void func_02008810(s32 arg0) {
    func_02008a94(&data_020e6d00, arg0);
    func_020425a0(&data_020e6d00, &data_020c9574);
}
