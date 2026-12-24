/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02132130();
s32 func_02132064();
void func_0212f940();
extern M2C_UNK data_021f7c44;
extern M2C_UNK func_02131a68;
s32 func_0213154c(s32 arg0, s32 arg1, s32 arg2) {
    s8 *new_var;
    arg1 = func_02132130(arg1, arg2 + 0x14, (s32) (&func_02131a68), 0, 0);
    if (arg1 == 0) {
        return 0;
    }
    new_var                          = (s8 *) arg1;
    *((s32 *) (((s8 *) arg1) + 0xC)) = 0;
    *((s32 *) (new_var + 0x10))      = arg0;
    *((s32 *) (new_var + 8))         = 0;
    arg2                             = func_02132064(arg1 + 0x14, arg2);
    if (arg2 == 0) {
        return 0;
    }
    *((s32 *) (new_var + 8)) = arg2;
    new_var                  = (M2C_UNK *) (((s8 *) (&data_021f7c44)) + (0x24 * arg0));
    func_0212f940((s32) (new_var + 0xC), arg1);
    return 1;
}
