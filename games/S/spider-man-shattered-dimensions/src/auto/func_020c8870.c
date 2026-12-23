/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020c8834();                  /* extern */
extern s32 data_02162dfc;
extern s32 data_02162e04;

void func_020c8870(s32 *arg0) {
    s32 var_r1;

    if (data_02162e04 != 0) {
        var_r1 = data_02162dfc;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        *arg0 = 3;
        return;
    }
    func_020c8834(arg0, data_02162dfc + 0x14);
}
