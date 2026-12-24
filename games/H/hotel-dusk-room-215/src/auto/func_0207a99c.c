#include "m2c.h"

void func_0206c310();
void func_0209b1e0();
extern M2C_UNK data_020f8c58;

s32 func_0207a99c(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f8c58;
    func_0209b1e0(arg0 + 0x328);
    return arg0;
}
