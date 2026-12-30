#include "m2c.h"

s32 func_020891fc();
void func_0209f590();
void func_0209bbec();
void func_01ff9878();
extern M2C_UNK data_020edd98;

s32 func_0202fc80(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020edd98;
    func_020891fc(arg0 + 8);
    func_0209f590(arg0 + 0x164);
    func_0209bbec(arg0 + 0x1B8);
    func_01ff9878(arg0 + 0x214);
    return arg0;
}
