#include "m2c.h"

M2C_UNK func_02027d70();                         /* extern */
M2C_UNK func_02027ea8();                /* extern */
M2C_UNK func_02027f04();                /* extern */
M2C_UNK func_02082b04(); /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov017_02200558(s32 arg0) {
    func_02027d70(arg0 + 0xC);
    func_02027ea8(arg0 + 0xC, 0x2A);
    func_02027f04(arg0 + 0xC, 2);
    func_02082b04(&data_0210f110, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
