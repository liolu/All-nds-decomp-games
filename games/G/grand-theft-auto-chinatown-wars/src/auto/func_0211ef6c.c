/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211d30c();            /* extern */
s32 func_0211ed60();         /* extern */
s32 func_0211ee1c();                          /* extern */

s32 func_0211ef6c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;

    if (func_0211ed60(arg0, 3, arg3 + 0x27 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44), &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_0211d30c(arg0 + 0x50, arg1, 0x20);
    func_0211d30c(arg0 + 0x50, arg2, arg3);
    if (func_0211ee1c(arg0) != 0) {
        return 1;
    }
    return 0;
}
