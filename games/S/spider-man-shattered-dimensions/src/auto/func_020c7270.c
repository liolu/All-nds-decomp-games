/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8b88();                   /* extern */
M2C_UNK func_020fa238();                            /* extern */
extern s32 data_02162ddc;
extern M2C_UNK data_02163040;

void func_020c7270(void) {
    if (data_02162ddc != 0) {
        func_020fa238();
    }
    func_020f8b88(&data_02163040);
}
