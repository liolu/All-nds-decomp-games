#include "m2c.h"

void func_0206d4ac();
s32 func_0208a5c0();
void func_020ddb68();
extern M2C_UNK data_020faaa4;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

s32 func_020704d4(s32 arg0) {
    func_0206d4ac(arg0);
    *(M2C_UNK *) arg0 = &data_020faaa4;
    func_0208a5c0(arg0 + 0x33C);
    func_020ddb68(arg0 + 0x4FC, 7, 0x68, &func_02080474, /* extra? */ &func_020804bc);
    return arg0;
}
