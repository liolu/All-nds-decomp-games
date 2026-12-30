#include "m2c.h"

void func_0206d4ac();
void func_02066ec0();
void func_02068828();
void func_020ddb68();
extern M2C_UNK data_020faf78;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

s32 func_02073a7c(s32 arg0) {
    func_0206d4ac(arg0);
    *(M2C_UNK *) arg0 = &data_020faf78;
    func_02066ec0(arg0 + 0x320);
    func_02068828(arg0 + 0x444);
    func_020ddb68(arg0 + 0x814, 4, 0x68, &func_02080474, /* extra? */ &func_020804bc);
    return arg0;
}
