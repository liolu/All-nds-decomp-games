#include "m2c.h"

void func_0205b3fc();
void func_0200f268();
extern M2C_UNK data_020ebde4;

s32 func_0200ec80(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebde4;
    func_0205b3fc(arg0 + 0x2C);
    func_0200f268(arg0 + 0xA0);
    return arg0;
}
