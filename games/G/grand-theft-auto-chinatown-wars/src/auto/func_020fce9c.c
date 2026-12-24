/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_027e0080;
void *func_020fce9c(void *arg0) {
    unsigned int new_var;
    s8 *new_var2;
    new_var2                            = (s8 *) (&data_027e0080);
    *((M2C_UNK **) (((s8 *) arg0) + 4)) = &data_027e0080;
    *((s32 *) (new_var2 + 4))           = (s32) ((*((s32 *) (((s8 *) (&data_027e0080)) + 4))) + 1);
    func_01ff80c4((s32) (arg0 + 4), 0);
    new_var                        = (*((s32 *) (((s8 *) arg0) + 8))) & 0xC0000000;
    *((s32 *) (((s8 *) arg0) + 8)) = (s32) (0x3FFFFFFF & new_var);
    return arg0;
}
