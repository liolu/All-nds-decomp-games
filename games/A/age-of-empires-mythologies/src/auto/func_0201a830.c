/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004428();                             /* extern */
M2C_UNK func_0201709c();    /* extern */
M2C_UNK func_0210d254();                         /* extern */
M2C_UNK func_02114ad4();                            /* extern */
extern M2C_UNK data_021325c4;

void func_0201a830(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02004428(4);
    func_0210d254();
    func_02114ad4();
    func_0201709c(arg0, 0x12CB, &data_021325c4, 0x151);
    func_02114ad4();
    func_0210d254(temp_r4);
}
