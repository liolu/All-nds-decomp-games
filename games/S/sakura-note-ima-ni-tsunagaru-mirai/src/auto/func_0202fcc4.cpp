#include "m2c.h"
extern "C" {
M2C_UNK func_0202faa4(...);                            

void func_0202fcc4(s8 *arg0, u16 *arg1, u16 *arg2) {
    *arg1 = M2C_FIELD(arg0, u16 *, 0x14);
    *arg2 = M2C_FIELD(arg0, u16 *, 0x16);
    func_0202faa4(arg0);
}
}
