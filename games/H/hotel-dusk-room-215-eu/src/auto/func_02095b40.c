#include "m2c.h"

s32 func_020c5b58();
extern M2C_UNK data_020fcd7c;

s32 func_02095b40(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fcd7c;
    func_020c5b58(arg0 + 0x10, 0, 0x140);
    return arg0;
}
