/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c948();                      /* extern */
M2C_UNK func_0201ce54();                 /* extern */
M2C_UNK func_0201cf40();                 /* extern */

void func_0201cf18(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    func_0201ce54(arg0 + 0x3C, 1);
    func_0201c948(arg0);
    func_0201cf40(arg0, arg1);
}
