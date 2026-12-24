#include "m2c.h"

M2C_UNK func_02026cd4();                         /* extern */
M2C_UNK func_02026e0c();                /* extern */
M2C_UNK func_02026e68();                /* extern */
M2C_UNK func_020812f0(); /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov017_021fd010(s32 arg0) {
    func_02026cd4(arg0 + 0xC);
    func_02026e0c(arg0 + 0xC, 0x2A);
    func_02026e68(arg0 + 0xC, 2);
    func_020812f0(&data_0210bc08, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
