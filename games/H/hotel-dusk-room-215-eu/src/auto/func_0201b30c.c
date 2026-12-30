#include "m2c.h"

void func_0208a5c0();
void func_0201c6b8();
extern M2C_UNK data_020ee730;

s32 func_0201b30c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ee730;
    func_0208a5c0(arg0 + 0x28);
    func_0201c6b8(arg0 + 0x184);
    return arg0;
}
