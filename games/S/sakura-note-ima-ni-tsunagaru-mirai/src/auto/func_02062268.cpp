#include "m2c.h"
extern "C" {
M2C_UNK func_0205c9c8(...);            
s32 func_02066914(...);                                

s32 func_02062268(M2C_UNK arg0, s8 *arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(arg1, s32 *, 0xC4) != 2) {
        return (s32) (func_02066914(arg0, arg1, arg2, arg3));
    }
    func_0205c9c8(arg0, 1);
    return (s32) (0);
}
}
