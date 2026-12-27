/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020c7e2c();                      /* extern */
extern s8 data_02051a50;
extern s8 data_ov001_021717ac;

void func_ov001_020c7dfc(s8 arg0) {
    data_ov001_021717ac = arg0;
    func_ov001_020c7e2c();
    if (arg0 == 1) {
        data_02051a50 = 0;
    }
}
