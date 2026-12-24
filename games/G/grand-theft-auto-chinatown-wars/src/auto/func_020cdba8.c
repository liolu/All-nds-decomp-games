/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c8d3c();
void func_01ff80c4();
extern M2C_UNK data_02163134;
extern M2C_UNK data_027e0080;
s32 func_020cdba8(s32 arg0) {
    s32 *new_var;
    func_020c8d3c(arg0);
    *((M2C_UNK **) (((s8 *) arg0) + 0))                  = &data_02163134;
    new_var                                              = ((s8 *) arg0) + 0x14;
    *((M2C_UNK **) new_var)                              = &data_027e0080;
    *(new_var = (s32 *) (((s8 *) (&data_027e0080)) + 4)) = (s32) ((*new_var) + 1);
    func_01ff80c4(arg0 + 0x14, 0);
    return arg0;
}
