/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005c00();                          /* extern */
s32 func_02005c0c();                          /* extern */
M2C_UNK func_020145b4();               /* extern */
M2C_UNK func_020145c4();                    /* extern */
M2C_UNK func_02014614();                    /* extern */
M2C_UNK func_02014624();                    /* extern */
M2C_UNK func_020d8b4c();             /* extern */
s32 func_0215ec4c();  /* extern */
extern M2C_UNK data_0217fcc0;
extern M2C_UNK data_0217fce0;

void func_020d8e1c(s32 arg0, void *arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 var_r5;

    func_020d8b4c(&sp4, arg0);
    if (sp4 != 0) {
        func_020d8b4c(&sp0, arg0, arg2);
        var_r5 = sp0;
        if (var_r5 != 0) {
            var_r5 = func_0215ec4c(var_r5, &data_0217fcc0, &data_0217fce0, -1);
        }
        if (var_r5 != 0) {
            func_020145b4(var_r5, M2C_FIELD(arg1, s32 *, 0), 0);
            func_020145c4(var_r5, M2C_FIELD(arg1, s32 *, 4));
            func_02014614(var_r5, func_02005c00(arg1));
            func_02014624(var_r5, func_02005c0c(arg1));
        }
    }
}
