/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8b40();                   /* extern */
M2C_UNK func_020fa1d4();                            /* extern */
extern s32 data_02162ddc;
extern M2C_UNK data_02163040;

s32 func_020c7250(void) {
    if (data_02162ddc != 0) {
        func_020fa1d4();
    }
    func_020f8b40(&data_02163040);
    return 1;
}
