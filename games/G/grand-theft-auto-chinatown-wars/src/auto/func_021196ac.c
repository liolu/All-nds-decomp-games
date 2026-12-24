/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111124();
extern M2C_UNK func_02119698;
s32 func_021196ac(void **arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s8 *new_var2;
    s8 *new_var;
    new_var                       = (s8 *) (*arg0);
    *((s32 *) sp0)                = arg0;
    *((s32 *) (((s8 *) sp0) + 4)) = arg1;
    *((s32 *) (8 + ((s8 *) sp0))) = arg2;
    new_var2                      = new_var;
    if (func_02111124(*((s32 *) (new_var2 + 0x5C8)), (s32) (&func_02119698), (s32) sp0) == 0) {
        return 1;
    }
    return 0;
}
