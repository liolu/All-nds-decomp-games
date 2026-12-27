#include "m2c.h"

extern M2C_UNK func_020409b8;
extern M2C_UNK func_02040a10;

M2C_UNK *func_020082c4(void *arg0) {
    if (*M2C_FIELD(arg0, u8 **, 0x2C) == 0) {
        return &func_020409b8;
    }
    return &func_02040a10;
}
