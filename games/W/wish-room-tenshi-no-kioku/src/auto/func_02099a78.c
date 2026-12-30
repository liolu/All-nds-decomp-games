#include "m2c.h"

void func_02099e8c();
void func_02099e8c();
extern M2C_UNK data_020fad98;

s32 func_02099a78(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fad98;
    func_02099e8c(arg0 + 0x4);
    func_02099e8c(arg0 + 0x10);
    return arg0;
}
