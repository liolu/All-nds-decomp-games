#include "m2c.h"

void func_0208a5c0();
void func_02066ec0();
extern M2C_UNK data_020eece0;

s32 func_02023a0c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eece0;
    func_0208a5c0(arg0 + 0x28);
    func_02066ec0(arg0 + 0x184);
    return arg0;
}
