#include "m2c.h"

M2C_UNK func_0202774c();                         /* extern */
M2C_UNK func_02027884();                /* extern */
M2C_UNK func_020278e0();                /* extern */
M2C_UNK func_02082010(); /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov017_021fdb18(s32 arg0) {
    func_0202774c(arg0 + 0xC);
    func_02027884(arg0 + 0xC, 0x2A);
    func_020278e0(arg0 + 0xC, 2);
    func_02082010(&data_0210c074, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
