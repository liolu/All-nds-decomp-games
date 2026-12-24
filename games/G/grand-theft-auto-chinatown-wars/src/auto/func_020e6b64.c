/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a30();
void func_020e6b64(s32 *arg0, void *arg1, s32 *arg2) {
    unsigned short new_var;
    s8 *new_var2;
    new_var2 = (s8 *) (((s8 *) arg1) + 0x3E6);
    *arg0    = (*arg2) + func_01ff8a30(0xCC, (s32) ((s8) (new_var = *new_var2)));
}
