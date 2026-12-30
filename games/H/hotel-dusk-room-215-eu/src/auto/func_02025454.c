#include "m2c.h"

s32 func_0208a5c0();
extern M2C_UNK data_020eef84;

s32 func_02025454(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eef84;
    func_0208a5c0(arg0 + 0x10);
    return arg0;
}
