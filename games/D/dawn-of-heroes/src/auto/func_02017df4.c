/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016860();                         /* extern */
M2C_UNK func_02017428();                         /* extern */
M2C_UNK func_02017484();         /* extern */
M2C_UNK func_02017e30();    /* extern */
extern M2C_UNK data_0209994c;
extern M2C_UNK data_020c3ca8;

void func_02017df4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02017484(arg0 + 0x1440, arg3, &data_020c3ca8);
    func_02016860(arg0);
    func_02017428(arg0 + 0x1440);
    func_02017e30(arg0, arg1, arg2, &data_0209994c);
}
