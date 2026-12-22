/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020053d4();                            /* extern */
M2C_UNK func_02005464();                            /* extern */
M2C_UNK func_02005908();                     /* extern */
M2C_UNK func_02005918();                     /* extern */
M2C_UNK func_02005928();                     /* extern */
M2C_UNK func_02005938();                     /* extern */
M2C_UNK func_02005948();            /* extern */
M2C_UNK func_0200595c();                     /* extern */
M2C_UNK func_0200596c();                     /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */
s32 func_02018a34();                                /* extern */
extern s32 data_02101ddc;

void func_02018ce0(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r5;

    temp_r5       = func_02006660();
    data_02101ddc = arg0;
    if (func_02018a34() != 0) {
        var_r1 = 0x1000;
        if (arg0 == 0) {
            var_r1 = 0x5000;
        }
        func_02005948(0xF000, var_r1);
        if (arg0 != 0) {
            func_020053d4();
            func_02005464();
            func_02005918(8);
            func_02005938(8);
            func_0200596c(8);
        } else {
            func_02005908(8);
            func_02005928(8);
            func_0200595c(8);
        }
    }
    func_02006674(temp_r5);
}
