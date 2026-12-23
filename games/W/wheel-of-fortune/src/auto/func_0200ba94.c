/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200bae0();                         /* extern */
M2C_UNK func_0200bb14();          /* extern */
M2C_UNK func_020a25cc(); /* extern */
extern M2C_UNK func_020061ec;
extern M2C_UNK func_0200bacc;

s32 func_0200ba94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020a25cc(arg0, 2, 0x24, &func_0200bacc, &func_020061ec);
    func_0200bae0(arg0);
    func_0200bb14(arg0, arg1, arg2, arg3);
    return arg0;
}
