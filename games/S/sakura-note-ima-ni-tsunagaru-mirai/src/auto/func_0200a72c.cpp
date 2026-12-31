#include "m2c.h"
extern "C" {
M2C_UNK func_02009cf4(...);                            
extern u16 data_020a5e14;

void func_0200a72c(s32 arg0) {
    data_020a5e14 |= arg0;
    func_02009cf4(arg0);
}
}
