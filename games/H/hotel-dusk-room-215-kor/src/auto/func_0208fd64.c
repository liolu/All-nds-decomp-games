#include "m2c.h"

void func_0208e484();
void func_0208c944();
extern M2C_UNK data_020f9e84;

s32 func_0208fd64(s32 arg0) {
    func_0208e484(arg0);
    *(M2C_UNK *) arg0 = &data_020f9e84;
    func_0208c944(arg0 + 0x11B4);
    return arg0;
}
