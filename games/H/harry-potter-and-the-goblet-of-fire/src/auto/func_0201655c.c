/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b404();                    /* extern */
M2C_UNK func_0200bea0();                         /* extern */
M2C_UNK func_020165cc();               /* extern */

void func_0201655c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020165cc(arg0, arg2, arg3);
    func_0200b404(arg0, arg0 + arg1);
    func_0200bea0(arg0);
}
