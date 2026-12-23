/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032e04();                         /* extern */
M2C_UNK func_020425a0();              /* extern */
extern M2C_UNK data_020c9724;

void func_02032a38(s32 arg0) {
    func_02032e04(arg0 + 0x228);
    func_020425a0(arg0, &data_020c9724);
}
