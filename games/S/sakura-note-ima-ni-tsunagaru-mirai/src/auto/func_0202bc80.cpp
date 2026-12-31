#include "m2c.h"
extern "C" {
M2C_UNK func_0202bbf4(...);                            
extern M2C_UNK data_02093700;

void func_0202bc80(s32 arg0) {
    M2C_FIELD(&data_02093700, s32 *, 8) = (s32) ((s32) M2C_FIELD(&data_02093700, s32 *, 4));
    func_0202bbf4(arg0);
}
}
