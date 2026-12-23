/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f680();                   /* extern */
M2C_UNK func_0205fa10();                   /* extern */
M2C_UNK func_0205fd60();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a97c;
extern M2C_UNK data_0215a98c;
extern M2C_UNK data_0215fa94;
extern M2C_UNK func_0205f69c;

void func_020d0f04(s32 arg0) {
    if (!(1 & data_0215a97c)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215fa94);
        data_0215a97c |= 1;
    }
    func_0205fd60(&data_0215a98c, arg0 + 4, 0x260);
    if (!(1 & data_0215a97c)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215fa94);
        data_0215a97c |= 1;
    }
    func_0205fa10(&data_0215a98c);
}
