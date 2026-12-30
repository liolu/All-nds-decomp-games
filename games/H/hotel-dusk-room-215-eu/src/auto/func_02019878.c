#include "m2c.h"

s32 func_0208a5c0();
void func_020ddb68();
extern M2C_UNK data_020ee324;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

s32 func_02019878(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ee324;
    func_0208a5c0(arg0 + 8);
    func_020ddb68(arg0 + 0x194, 4, 0x68, &func_02080474, /* extra? */ &func_020804bc);
    return arg0;
}
