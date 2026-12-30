#include "m2c.h"

void func_02055914();
void func_02055a28();
void func_0205e014();
s32 func_01ff987c();
extern M2C_UNK data_020f44b4;

s32 func_02055118(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f44b4;
    func_02055914(arg0);
    func_02055a28(arg0);
    func_0205e014(arg0 + 0x160);
    func_01ff987c(arg0 + 4);
    return arg0;
}
