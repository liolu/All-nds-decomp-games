/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
s32 func_020b5790();                                /* extern */
M2C_UNK func_020b5888();                /* extern */
M2C_UNK func_020bcfd8();                   /* extern */
M2C_UNK func_020bd06c();                            /* extern */
M2C_UNK func_020bd0a0();                     /* extern */
M2C_UNK func_020bd0d0();                     /* extern */
M2C_UNK func_020bd0e8();                     /* extern */
extern M2C_UNK data_020ead84;
extern s32 data_02109ed8;

void func_020b5810(void) {
    s32 var_r5;

    if (data_02109ed8 != 0) {
        return;
    }
    var_r5 = func_020342ac(0x30);
    if (var_r5 != 0) {
        var_r5 = func_020b5790();
    }
    func_020bcfd8(&data_020ead84);
    func_020bd0a0(4);
    func_020bd0e8(3);
    func_020bd0d0(3);
    func_020bd06c();
    func_020b5888(var_r5, 0);
    func_020bd06c();
    data_02109ed8 = var_r5;
}
