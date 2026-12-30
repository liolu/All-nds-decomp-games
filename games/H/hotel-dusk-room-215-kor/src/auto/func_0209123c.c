#include "m2c.h"

void func_0209127c();
void func_020dbf54();
void func_02004f08();
extern M2C_UNK data_020f9f18;
extern M2C_UNK func_020915ec;

s32 func_0209123c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9f18;
    func_0209127c(arg0);
    func_020dbf54(arg0 + 4, 8, 0x1C, &func_020915ec);
    func_02004f08(arg0);
    return arg0;
}
