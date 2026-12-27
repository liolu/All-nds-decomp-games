#include "m2c.h"

M2C_UNK func_020c55ac();              /* extern */
extern s32 data_02153814;
extern M2C_UNK data_0227efe8;
extern M2C_UNK data_0227f0a8;

void func_021058a0(s32 arg0) {
    data_02153814 = arg0;
    func_020c55ac(&data_0227f0a8, arg0);
    func_020c55ac(&data_0227efe8, arg0);
}
