/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205cb64();                                /* extern */
M2C_UNK func_02080d68();                     /* extern */
M2C_UNK func_0209b188();                            /* extern */
extern s16 data_0210f1d0;

void func_020a579c(s32 arg0) {
    if (arg0 != 0) {
        return;
    }
    if (func_0205cb64() == 0) {
        data_0210f1d0 = 0;
        return;
    }
    func_0209b188();
    func_02080d68(0);
}
