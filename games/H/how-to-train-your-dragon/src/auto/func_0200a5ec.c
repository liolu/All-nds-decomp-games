/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020063c8();                            /* extern */
M2C_UNK func_020c546c();                    /* extern */
extern M2C_UNK data_020e8048;
extern s8 data_020fdf1c;

void func_0200a5ec(s32 arg0) {
    func_020063c8();
    data_020fdf1c = 1;
    func_020c546c(arg0, M2C_FIELD(&data_020e8048, s32 *, 4));
    func_020063c8();
    data_020fdf1c = 0;
}
