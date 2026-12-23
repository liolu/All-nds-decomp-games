/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02013fdc();                            /* extern */
M2C_UNK func_02013ff4();                            /* extern */
s32 func_02018e4c();                                /* extern */
M2C_UNK func_02019b94();               /* extern */
s32 func_02019fdc();                        /* extern */
M2C_UNK func_0201a1a4();                    /* extern */
M2C_UNK func_0201a404();               /* extern */
M2C_UNK func_0201a458();               /* extern */
M2C_UNK func_0201a4b4();                    /* extern */
M2C_UNK func_0201ad2c();                    /* extern */
M2C_UNK func_0201cda0();                    /* extern */
s32 func_02061244();                             /* extern */

void func_02018f9c(s32 arg0) {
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
    func_0201ad2c(func_02018e4c() + 0x10, 0x64);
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
