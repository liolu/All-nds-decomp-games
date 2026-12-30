#include "m2c.h"

void func_020dbe14();
extern M2C_UNK data_020f9f18;
extern M2C_UNK func_020915cc;
extern M2C_UNK func_020915ec;

s32 func_020911bc(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f9f18;
    func_020dbe14(arg0 + 4, 8, 0x1C, &func_020915cc, /* extra? */ &func_020915ec);
    return arg0;
}
