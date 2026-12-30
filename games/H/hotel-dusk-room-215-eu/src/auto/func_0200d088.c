#include "m2c.h"

s32 func_0208a5c0();
extern M2C_UNK data_020ecfb4;

s32 func_0200d088(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ecfb4;
    func_0208a5c0(arg0 + 0x14);
    return arg0;
}
