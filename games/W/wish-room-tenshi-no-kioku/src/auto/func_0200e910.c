#include "m2c.h"

void func_0205af24();
void func_0200eef8();
extern M2C_UNK data_020ea7e8;

s32 func_0200e910(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ea7e8;
    func_0205af24(arg0 + 0x2C);
    func_0200eef8(arg0 + 0xA0);
    return arg0;
}
