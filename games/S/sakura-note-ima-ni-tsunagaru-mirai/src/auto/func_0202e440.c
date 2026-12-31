#include "m2c.h"

void func_0200dc40();
void func_0200dcc4();
void _ZdlPvS_();
void _ZdlPv();
M2C_UNK func_02021d44();                         /* extern */
extern M2C_UNK data_020939f8;
extern M2C_UNK data_020b06d4;

s32 func_0202e440(s32 arg0) {
    *(M2C_UNK *)arg0 = &data_020939f8;
    func_0200dc40(&data_020b06d4);
    func_02021d44(arg0 + 0x1C);
    func_0200dcc4(&data_020b06d4);
    _ZdlPvS_(arg0);
    _ZdlPv(arg0);
    return arg0;
}
