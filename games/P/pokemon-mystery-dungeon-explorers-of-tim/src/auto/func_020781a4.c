/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206da10();            /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
s32 func_020784b4();                                /* extern */
extern s32 data_022bacc8;

void func_020781a4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0206e7fc();
    data_022bacc8 = arg0;
    if (func_020784b4() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0206da10(0xF000, var_r1);
    }
    func_0206e810(temp_r4);
}
