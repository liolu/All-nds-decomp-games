#include "m2c.h"

void func_020891fc();
void func_0201ba14();
extern M2C_UNK data_020eb9c4;

s32 func_0201a7a8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eb9c4;
    func_020891fc(arg0 + 0x28);
    func_0201ba14(arg0 + 0x184);
    return arg0;
}
