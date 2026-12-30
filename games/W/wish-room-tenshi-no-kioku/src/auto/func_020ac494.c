#include "m2c.h"

void func_020a6498();
s32 func_020891fc();
void func_01ff9878();
s32 func_020c3c9c();
extern M2C_UNK data_020fc444;
extern M2C_UNK data_020fc504;
s32 func_020ac494(s32 arg0) {
    s8 *new_var;
    func_020a6498(arg0);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020fc504;
    func_020891fc(arg0 + 0xC);
    *((M2C_UNK **) (((s8 *) arg0) + 0x168)) = &data_020fc444;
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
    func_020c3c9c(arg0 + 0x2B0, 0, 0xC);
    return arg0;
}
