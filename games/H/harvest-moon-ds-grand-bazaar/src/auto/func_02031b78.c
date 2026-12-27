#include "m2c.h"

M2C_UNK func_0205c8e0();                    /* extern */
M2C_UNK func_0205d9a0();                            /* extern */
s32 func_0205d9f8();                                /* extern */
s32 func_0205da2c();                             /* extern */
s32 func_0205dcfc();                                /* extern */
M2C_UNK func_020f1d6c();                    /* extern */
M2C_UNK func_020f1dbc();                            /* extern */
M2C_UNK func_020f1dec();                            /* extern */
s32 func_020f1eac();                                /* extern */
M2C_UNK func_020f1ed0();                            /* extern */
M2C_UNK func_020f2224();                            /* extern */
extern s32 data_02165098;

void func_02031b78(s32 arg0) {
    func_0205d9a0();
    if ((func_0205da2c(data_02165098) != -1) && (arg0 == 0)) {
        return;
    }
    func_020f1d6c(func_0205dcfc(), 0x43423945);
    func_0205dcfc();
    func_020f2224();
    func_0205dcfc();
    if (func_020f1eac() != 0) {
        func_0205dcfc();
        func_020f1ed0();
        func_0205c8e0(data_02165098, func_0205d9f8());
    }
    func_0205dcfc();
    func_020f1dbc();
    func_0205dcfc();
    func_020f1dec();
}
