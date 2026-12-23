/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02014e9c();                         /* extern */
M2C_UNK func_02019104();                         /* extern */
M2C_UNK func_02019260();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */
M2C_UNK func_0203aaf0();                         /* extern */

s32 func_0203a850(s32 arg0) {
    s32 temp_r4;

    func_02019260(arg0 + 0x34);
    temp_r4 = arg0 + 0x24;
    func_02019104(temp_r4);
    func_02014e9c(temp_r4);
    func_0203aaf0(arg0 + 0x1C);
    func_02014e9c(arg0 + 0x14);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
