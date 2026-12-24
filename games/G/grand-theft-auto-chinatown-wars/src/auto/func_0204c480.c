/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204c1e8();
void func_020d4ce8();
void func_01ff80c4();
extern M2C_UNK data_0215b384;
extern M2C_UNK data_027e0080;
s32 func_0204c480(s32 arg0, s32 arg1, s16 *arg2, s32 arg3) {
    s32 sp0;
    s32 *new_var;
    M2C_UNK *temp_r1;
    s32 var_r2;
    sp0     = 0x4000;
    new_var = &sp0;
    if (0 == arg3) {
        var_r2 = 8;
    } else {
        var_r2 = 0xC;
    }
    func_0204c1e8(arg0, arg1, var_r2, (s32) new_var);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0215b384;
    temp_r1                             = (*((M2C_UNK **) (((s8 *) arg0) + 0xA8)) = &data_027e0080);
    *((s32 *) (((s8 *) temp_r1) + 4))   = (s32) ((*((s32 *) (((s8 *) temp_r1) + 4))) + 1);
    *((s16 *) (((s8 *) arg0) + 0x7A))   = (s16) (*arg2);
    *((s16 *) (((s8 *) arg0) + 0x7C))   = -8;
    *((s16 *) (0x76 + ((s8 *) arg0)))   = 0xBB8;
    *((s16 *) (((s8 *) arg0) + 0x6C))   = 0x800;
    func_020d4ce8(arg0, 0x1E);
    func_01ff80c4(arg0 + 0xA8, arg3);
    return arg0;
}
