/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016860();                         /* extern */
M2C_UNK func_02017428();                         /* extern */
M2C_UNK func_02017484();     /* extern */
extern M2C_UNK data_020c3ca8;

void func_02017dcc(s32 arg0, M2C_UNK arg1) {
    func_02017484(arg0 + 0x1440, arg1, &data_020c3ca8);
    func_02016860(arg0);
    func_02017428(arg0 + 0x1440);
}
