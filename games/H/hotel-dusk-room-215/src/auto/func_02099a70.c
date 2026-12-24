#include "m2c.h"

void func_02099e84();
void func_02099e84();
extern M2C_UNK data_020fa5a4;

s32 func_02099a70(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa5a4;
    func_02099e84(arg0 + 0x4);
    func_02099e84(arg0 + 0x10);
    return arg0;
}
