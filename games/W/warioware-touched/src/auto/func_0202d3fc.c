/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200c8d8();                         /* extern */
M2C_UNK func_0200fda8();                         /* extern */
M2C_UNK func_02012544();                         /* extern */
M2C_UNK func_02092d64(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_0200fd74;

s32 func_0202d3fc(s32 arg0) {
    func_0200c8d8(arg0 + 0x18);
    func_0200c8d8(arg0 + 0x34);
    func_02012544(arg0 + 0x50);
    func_02012544(arg0 + 0x5C);
    func_0200fda8(arg0 + 0xB0);
    func_0200fda8(arg0 + 0xDC);
    func_0200fda8(arg0 + 0x108);
    func_02092d64(arg0 + 0x150, 3, 0x2C, func_0200fda8, &func_0200fd74);
    return arg0;
}
