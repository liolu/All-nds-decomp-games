#include "m2c.h"

void func_020a7fd4();
s32 func_0208a5c0();
void func_01ff9878();
s32 func_020c5b58();
extern M2C_UNK data_020fe834;
extern M2C_UNK data_020fe8e0;
s32 func_020adfd0(s32 arg0) {
    s8 *new_var;
    func_020a7fd4(arg0);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020fe8e0;
    func_0208a5c0(arg0 + 0xC);
    *((M2C_UNK **) (((s8 *) arg0) + 0x168)) = &data_020fe834;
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
    func_020c5b58(arg0 + 0x2B0, 0, 0xC);
    return arg0;
}
