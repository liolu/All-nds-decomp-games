#include "m2c.h"

s32 func_0208a5c0();
void func_020a10cc();
void func_0209d728();
void func_01ff9878();
extern M2C_UNK data_020f026c;

s32 func_020306c0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f026c;
    func_0208a5c0(arg0 + 8);
    func_020a10cc(arg0 + 0x164);
    func_0209d728(arg0 + 0x1B8);
    func_01ff9878(arg0 + 0x214);
    return arg0;
}
