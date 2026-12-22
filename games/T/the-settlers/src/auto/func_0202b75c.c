#include "m2c.h"

M2C_UNK func_020368d0();                     /* extern */
M2C_UNK func_020727d8();                            /* extern */
s32 func_020832a0();            /* extern */
M2C_UNK func_020833ac();       /* extern */
extern s32 data_020aecdc;

void func_0202b75c(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 8) = 0x6C736436;
    var_r4                    = 0;
    func_020833ac(data_020aecdc, 0, 0);
    if (func_020832a0(data_020aecdc, arg0, 0x48) == 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        return;
    }
    func_020368d0(0x13);
    func_020727d8();
}
