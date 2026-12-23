/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bba4();                            /* extern */
M2C_UNK func_020b007c();    /* extern */
M2C_UNK func_020b03c8();                         /* extern */
s32 func_020b03d8();                             /* extern */
extern s8 data_020ec784;
extern M2C_UNK data_020ec78e;

void func_0201bb70(void) {
    func_0201bba4();
    func_020b007c(0x20, 4, &data_020ec78e, 5);
    func_020b03c8(2);
    if (func_020b03d8(2) == 0) {
        data_020ec784 = 1;
    }
}
