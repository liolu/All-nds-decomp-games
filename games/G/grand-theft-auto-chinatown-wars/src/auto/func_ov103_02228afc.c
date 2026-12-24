/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab8f0();                       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_ov103_02228b34();                   /* extern */
M2C_UNK func_ov103_02228d40();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov103_02228afc(s32 arg0) {
    if (func_020ab8f0(&data_021ebfe3) != 0) {
        func_ov103_02228b34(arg0);
        return;
    }
    func_020ab69c(&data_021ebfe3);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_ov103_02228d40(arg0);
}
