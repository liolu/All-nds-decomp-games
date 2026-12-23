#include "engine.h"
#include "m2c.h"

void func_020018c8(M2C_UNK);

extern u16 data_020a9cc4;

void func_02002300(s32 arg0) {
    data_020a9cc4 |= arg0;
    func_020018c8(arg0);
}
