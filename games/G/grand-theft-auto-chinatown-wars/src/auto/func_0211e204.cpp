/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02111970(...);                            
M2C_UNK func_0211d198(...);              
s32 func_0211d24c(...);                     
s32 func_0211e004(...);                          
s32 func_0211ef6c(...);     

s32 func_0211e204(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        if (func_0211e004(arg0) != 0) {
            return (s32) (1);
        }
        return (s32) (0);
    }
    if (arg2 < 0x40) {
        if (func_0211e004() != 0) {
            return (s32) (1);
        }
        return (s32) (0);
    }
    if (func_0211d24c(arg1, arg0 + 0x68) == 0) {
        if (func_0211e004(arg0) != 0) {
            return (s32) (1);
        }
        return (s32) (0);
    }
    func_0211d198(sp0, arg1 + 0x20);
    if (func_0211ef6c(arg0, sp0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C)) == 0) {
        return (s32) (0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02111970();
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (1);
    return (s32) (1);
}
}
