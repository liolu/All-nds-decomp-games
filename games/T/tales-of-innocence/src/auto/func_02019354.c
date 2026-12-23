/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013fdc();                            /* extern */
M2C_UNK func_02013ff4();                            /* extern */
M2C_UNK func_02019b94();               /* extern */
s32 func_02019fdc();                        /* extern */
M2C_UNK func_0201a1a4();                    /* extern */
M2C_UNK func_0201a404();               /* extern */
M2C_UNK func_0201a458();               /* extern */
M2C_UNK func_0201a4b4();                    /* extern */
s32 func_0201b6d0();                   /* extern */
s32 func_0201c860();                        /* extern */
M2C_UNK func_0201cda0();                    /* extern */
M2C_UNK func_0201d15c();               /* extern */
s32 func_0201d21c();                        /* extern */
M2C_UNK func_0201d624();          /* extern */
s32 func_02061244();                             /* extern */

void func_02019354(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;

    func_0201a404(arg0, 0, 1);
    func_0201a404(arg0, 0x14, 1);
    func_0201a404(arg0, 0x22, 1);
    func_0201a404(arg0, 0x33, 1);
    func_0201a404(arg0, 0x41, 1);
    func_0201a404(arg0, 0x53, 1);
    func_0201a458(arg0, 0x20, 1);
    func_0201a458(arg0, 4, 1);
    func_0201a458(arg0, 0x2D, 1);
    func_0201a458(arg0, 0x10, 1);
    func_0201a458(arg0, 0x21, 1);
    func_02019b94(arg0, 1, 1);
    func_0201cda0(func_02019fdc(arg0, 1), 1);
    func_0201a4b4(arg0, 1);
    temp_r0 = func_02019fdc(arg0, 1);
    var_r6  = 0;
    if (func_0201c860(temp_r0, 3) != 0) {
        temp_r0_2 = func_0201b6d0(arg0 + 0xF54, 0x73, 1);
        if (temp_r0_2 >= 0) {
            func_0201d624(temp_r0, 0, temp_r0_2, 0);
            var_r6 = 1;
        }
    }
    if (var_r6 != 0) {
        func_0201d15c(temp_r0, 1, func_0201d21c(temp_r0, 0));
        func_0201d15c(temp_r0, 3, func_0201d21c(temp_r0, 2));
    }
    func_0201a1a4(arg0, 1);
    if (func_02061244(arg0 + 0x2504) != 0) {
        func_02011b48();
        func_02011b74();
        func_02013fdc();
        return;
    }
    func_02011b48();
    func_02011b74();
    func_02013ff4();
}
