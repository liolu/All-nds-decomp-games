#include "m2c.h"

s32 func_02036808();
extern M2C_UNK data_020ef17c;

s32 func_020377b4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ef17c;
    func_02036808(arg0 + 0xc);
    return arg0;
}
