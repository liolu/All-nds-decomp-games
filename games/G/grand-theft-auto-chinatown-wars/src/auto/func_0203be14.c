/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();
extern M2C_UNK data_027e0080;
void func_0203be14(M2C_UNK **arg0, void *arg1) {
    s32 new_var;
    new_var                                    = *(*((s32 **) (((s8 *) arg1) + 0x8)));
    *arg0                                      = &data_027e0080;
    *((s32 *) (((s8 *) (&data_027e0080)) + 4)) = (s32) ((*((s32 *) (4 + ((s8 *) (&data_027e0080))))) + 1);
    func_01ff80c4(arg0, new_var);
}
