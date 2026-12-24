#include "m2c.h"

M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_0200da04();                     /* extern */
M2C_UNK func_020812f0(); /* extern */
M2C_UNK func_0208dd38(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;

s32 func_0200d1e0(M2C_UNK arg0) {
    func_0208dd38(&data_02107740, 0xE, 0);
    func_0200da04(arg0);
    func_020812f0(&data_0210bc08, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 2, -0x3E800000, 1, 0);
    func_020079f4(&data_020fda08);
    return 1;
}
