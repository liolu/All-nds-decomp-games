#include "m2c.h"

void func_02027f9c();
void func_0205c9c0();
s32 func_02095944();
extern void *data_020eb3f0;
extern M2C_UNK data_0210f388;

void func_0205c774(void) {
    func_02027f9c();
    func_0205c9c0();
    func_02095944(0x49);
    M2C_FIELD(data_020eb3f0, s16 *, 4) = 0x12C;
    M2C_FIELD(&data_0210f388, s8 *, 1) = 0x10;
}
