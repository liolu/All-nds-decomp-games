#include "m2c.h"

s32 func_020891fc();
extern M2C_UNK data_020ec0c4;

s32 func_0202457c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ec0c4;
    func_020891fc(arg0 + 0x10);
    return arg0;
}
