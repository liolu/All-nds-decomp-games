#include "m2c.h"

M2C_UNK func_01ffe140();                     /* extern */
M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_02059f0c();                            /* extern */
M2C_UNK func_0206dd54();                            /* extern */
extern u8 data_02164f82;
extern s32 data_022726a4;

void func_020b43d8(void) {
    if (data_02164f82 == 1) {
        func_0206dd54();
    }
    func_02059f0c();
    func_01ffe140(0);
    func_0200a82c(data_022726a4);
    data_022726a4 = 0;
}
