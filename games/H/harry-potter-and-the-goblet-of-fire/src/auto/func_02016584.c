/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b420();                    /* extern */
M2C_UNK func_0200bed0();                         /* extern */
M2C_UNK func_020165cc();               /* extern */

void func_02016584(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020165cc(arg0, arg2, arg3);
    func_0200b420(arg0, arg0 + arg1);
    func_0200bed0(arg0);
}
