/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02087fa0();
void func_01ff80c4();
extern M2C_UNK data_02160e2c;
extern M2C_UNK data_027e0080;
s32 func_0208be08(s32 arg0, s32 arg1) {
    s32 *new_var;
    func_02087fa0(arg0, 0);
    *((M2C_UNK **) (((s8 *) arg0) + 0))                  = &data_02160e2c;
    *((s16 *) (((s8 *) arg0) + 0x24))                    = 0x1555;
    new_var                                              = ((s8 *) arg0) + 0x2C;
    *((M2C_UNK **) new_var)                              = &data_027e0080;
    *(new_var = (s32 *) (4 + ((s8 *) (&data_027e0080)))) = (s32) ((*new_var) + 1);
    *((s32 *) (((s8 *) arg0) + 0x30))                    = arg1;
    *((s32 *) (((s8 *) arg0) + 0x28))                    = 0;
    *((s32 *) (0x20 + ((s8 *) arg0)))                    = 0;
    *((s8 *) (((s8 *) arg0) + 0x1C))                     = 0;
    func_01ff80c4(arg0 + 0x2C, 0);
    return arg0;
}
