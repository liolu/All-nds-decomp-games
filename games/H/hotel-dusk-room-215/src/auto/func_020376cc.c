#include "m2c.h"

s32 func_02036704();
extern M2C_UNK data_020ef288;

s32 func_020376cc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ef288;
    func_02036704(arg0 + 0xc);
    return arg0;
}
