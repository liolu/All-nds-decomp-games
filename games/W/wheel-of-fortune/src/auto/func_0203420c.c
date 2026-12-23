/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202f7bc();                         /* extern */
M2C_UNK func_020304a8();                            /* extern */
s8 func_0203443c();                        /* extern */
M2C_UNK func_02034454();                   /* extern */
extern s8 data_020f1004;
extern M2C_UNK data_020f10bc;

void func_0203420c(void) {
    func_0202f7bc(0);
    data_020f1004 = func_0203443c(&data_020f10bc);
    func_02034454(&data_020f10bc);
    func_020304a8();
}
