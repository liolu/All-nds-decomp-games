/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203bc94();       /* extern */
M2C_UNK func_0203bf00();                  /* extern */

void func_0203bd30(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 *sp0;

    func_0203bc94(&sp0, *arg0, *arg1, arg2);
    if (arg3 != *sp0) {
        func_0203bf00(sp0, arg3);
    }
}
