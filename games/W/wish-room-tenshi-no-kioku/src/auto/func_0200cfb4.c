#include "m2c.h"

s32 func_020891fc();
extern M2C_UNK data_020ea46c;

s32 func_0200cfb4(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ea46c;
    func_020891fc(arg0 + 0x14);
    return arg0;
}
