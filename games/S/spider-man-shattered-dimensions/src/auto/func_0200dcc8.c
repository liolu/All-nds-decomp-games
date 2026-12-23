/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200dd14();                         /* extern */
M2C_UNK func_0200dd48();          /* extern */
M2C_UNK func_02104cb0(); /* extern */
extern M2C_UNK func_02006ca4;
extern M2C_UNK func_0200dd00;

s32 func_0200dcc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02104cb0(arg0, 2, 0x24, &func_0200dd00, &func_02006ca4);
    func_0200dd14(arg0);
    func_0200dd48(arg0, arg1, arg2, arg3);
    return arg0;
}
