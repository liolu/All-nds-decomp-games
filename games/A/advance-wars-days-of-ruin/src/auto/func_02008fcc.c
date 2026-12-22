#include "m2c.h"

M2C_UNK func_0200654c();                   /* extern */
M2C_UNK func_0200902c();                            /* extern */
M2C_UNK func_0200973c();                            /* extern */
extern s32 data_0212e000;
extern M2C_UNK data_0212e004;

void func_02008fcc(void) {
    if (data_0212e000 != 0) {
        return;
    }
    data_0212e000 = 1;
    func_0200654c(&data_0212e004);
    func_0200902c();
    func_0200973c();
}
