#include "m2c.h"

void func_0208e430();
void func_0208c8f0();
extern M2C_UNK data_020fc930;

s32 func_0208fd10(s32 arg0) {
    func_0208e430(arg0);
    *(M2C_UNK *) arg0 = &data_020fc930;
    func_0208c8f0(arg0 + 0x11B4);
    return arg0;
}
