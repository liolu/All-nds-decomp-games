/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
s32 func_020b5790();                                /* extern */
M2C_UNK func_020b5888();                /* extern */
M2C_UNK func_020bcfc4();                   /* extern */
M2C_UNK func_020bd058();                            /* extern */
M2C_UNK func_020bd08c();                     /* extern */
M2C_UNK func_020bd0bc();                     /* extern */
M2C_UNK func_020bd0d4();                     /* extern */
extern M2C_UNK data_020ead64;
extern s32 data_02109eb8;

void func_020b5810(void) {
    s32 var_r5;

    if (data_02109eb8 != 0) {
        return;
    }
    var_r5 = func_020342ac(0x30);
    if (var_r5 != 0) {
        var_r5 = func_020b5790();
    }
    func_020bcfc4(&data_020ead64);
    func_020bd08c(4);
    func_020bd0d4(3);
    func_020bd0bc(3);
    func_020bd058();
    func_020b5888(var_r5, 0);
    func_020bd058();
    data_02109eb8 = var_r5;
}
