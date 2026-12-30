#include "m2c.h"

void func_020a7784();
s32 func_02089acc();
void func_01ff9878();
s32 func_020c37e8();
extern M2C_UNK data_020fbf98;
extern M2C_UNK data_020fc168;
s32 func_020ad788(s32 arg0) {
    s8 *new_var;
    func_020a7784(arg0);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020fc168;
    func_02089acc(arg0 + 0xC);
    *((M2C_UNK **) (((s8 *) arg0) + 0x168)) = &data_020fbf98;
    new_var                                 = (s8 *) (arg0 + 0x168);
    new_var                                 = new_var + 4;
    *((s16 *) new_var)                      = 0;
    func_01ff9878(arg0 + 0x198);
    *((s16 *) (((s8 *) arg0) + 6))     = 0;
    *((s16 *) (((s8 *) arg0) + 4))     = 0;
    *((s16 *) (((s8 *) arg0) + 0x2BC)) = 0;
    new_var                            = (s8 *) arg0;
    *((s32 *) (new_var + 0x2AC))       = 0;
    *((s32 *) (new_var + 0x2A8))       = 0;
    func_020c37e8(arg0 + 0x2B0, 0, 0xC);
    return arg0;
}
