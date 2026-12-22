/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b6978();                                /* extern */
M2C_UNK func_020bc964();            /* extern */
s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
extern s32 data_0213c0a8;

void func_020b6668(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020bcd5c();
    data_0213c0a8 = arg0;
    if (func_020b6978() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020bc964(0xF000, var_r1);
    }
    func_020bcd70(temp_r4);
}
