#include "m2c.h"

s32 func_020891fc();
void func_02066468();
void func_02067d88();
extern M2C_UNK data_020ebb78;

s32 func_0201baf0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ebb78;
    func_020891fc(arg0 + 0xC);
    func_02066468(arg0 + 0x180);
    func_02067d88(arg0 + 0x2A4);
    return arg0;
}
