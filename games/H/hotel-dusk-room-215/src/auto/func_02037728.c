#include "m2c.h"

M2C_UNK func_02036750();                      /* extern */
M2C_UNK func_020812f0(); /* extern */
extern M2C_UNK data_0210bc08;

s32 func_02037728(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0xD;
    func_020812f0(&data_0210bc08, 0, 0x3F, 2, 0, 5, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 2, 0, 5, 0);
    func_02036750(arg0 + 0xC);
    return 1;
}
