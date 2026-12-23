/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_02017eec();                         /* extern */
M2C_UNK func_02060fa4();                         /* extern */
extern M2C_UNK func_0201311c;

s32 func_020176f0(s32 arg0) {
    func_02010800(arg0 + 0x28C, 4, 0x18, &func_0201311c);
    func_02017eec(arg0 + 0x208);
    func_02017eec(arg0 + 0x188);
    func_02017eec(arg0 + 0x108);
    func_02017eec(arg0 + 0x88);
    func_02017eec(arg0 + 8);
    func_02060fa4(arg0);
    return arg0;
}
