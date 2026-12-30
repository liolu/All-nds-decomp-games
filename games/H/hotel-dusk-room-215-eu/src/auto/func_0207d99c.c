#include "m2c.h"

void func_0206d4ac();
void func_02080474();
void func_020ddb68();
extern M2C_UNK data_020fb954;
extern M2C_UNK func_020804bc;

s32 func_0207d99c(s32 arg0) {
    func_0206d4ac(arg0);
    *(M2C_UNK *) arg0 = &data_020fb954;
    func_02080474(arg0 + 0x348);
    func_020ddb68(arg0 + 0x3d0, 4, 0x68, func_02080474, /* extra? */ &func_020804bc);
    return arg0;
}
