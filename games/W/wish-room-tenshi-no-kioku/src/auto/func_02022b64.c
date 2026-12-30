#include "m2c.h"

void func_020891fc();
void func_02066468();
extern M2C_UNK data_020ebe3c;

s32 func_02022b64(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebe3c;
    func_020891fc(arg0 + 0x28);
    func_02066468(arg0 + 0x184);
    return arg0;
}
