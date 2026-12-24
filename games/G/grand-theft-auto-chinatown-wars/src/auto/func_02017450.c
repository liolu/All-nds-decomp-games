/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aae9c();    /* extern */
M2C_UNK func_020aaebc(); /* extern */
M2C_UNK func_020ad8fc();              /* extern */
s32 func_020ad978();                       /* extern */
M2C_UNK func_020b3794();              /* extern */
M2C_UNK func_020c0510();              /* extern */
M2C_UNK func_020c14d8();         /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;

void func_02017450(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    M2C_UNK sp0;

    if (arg1 != 0) {
        func_020aaebc(&data_021ebfe3, arg1, &sp4, &sp0);
        if (sp4 >= arg2) {
            func_020c0510(&data_021ebfe9, 0);
            func_020aae9c(&data_021ebfe3, arg1, arg2, 1);
            func_020b3794(&data_021ebff0, arg3);
            func_020c14d8(&data_021ebfe9, arg3, 1);
            return;
        }
        func_020c0510(&data_021ebfe9, 1);
        return;
    }
    if (func_020ad978(&data_021ec67c) >= arg2) {
        func_020c0510(&data_021ebfe9, 0);
        func_020ad8fc(&data_021ec67c, 0 - arg2);
        func_020b3794(&data_021ebff0, arg3);
        func_020c14d8(&data_021ebfe9, arg3, 1);
        return;
    }
    func_020c0510(&data_021ebfe9, 1);
}
