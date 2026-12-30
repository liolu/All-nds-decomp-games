#include "m2c.h"

s32 func_020891fc();
extern M2C_UNK data_020ec020;

s32 func_02024008(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ec020;
    func_020891fc(arg0 + 0xc);
    return arg0;
}
