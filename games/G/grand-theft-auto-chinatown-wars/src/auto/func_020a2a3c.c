/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_027e0080;
void *func_020a2a3c(void *arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK **) (((s8 *) arg0) + 0))        = &data_027e0080;
    *((s32 *) (((s8 *) (&data_027e0080)) + 4)) = (s32) ((*((s32 *) (((s8 *) (&data_027e0080)) + 4))) + 1);
    func_01ff80c4((s32) arg0, arg1);
    *((s32 *) (((s8 *) arg0) + 4)) =
        (s32) (0x3FFFFFFF & (((*((s32 *) (((s8 *) arg0) + 4))) & 0xC0000000) | (arg2 & 0x3FFFFFFF)));
    return arg0;
}
