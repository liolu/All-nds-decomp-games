#include "m2c.h"

s32 func_0208a5c0();
void func_02066ec0();
void func_02068828();
extern M2C_UNK data_020eea1c;

s32 func_0201c794(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eea1c;
    func_0208a5c0(arg0 + 0x10);
    func_02066ec0(arg0 + 0x184);
    func_02068828(arg0 + 0x2a8);
    return arg0;
}
