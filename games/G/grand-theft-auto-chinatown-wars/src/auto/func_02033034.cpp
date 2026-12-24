/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02032bdc(...);                    
M2C_UNK func_020330b4(...); 
s32 func_02044154(...);                   

s32 func_02033034(s32 arg0, s8 ***arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s8 **var_r5;
    s8 **var_r5_2;

    var_r5 = (s8 **) (*arg1);
    sp8 = (s32) (arg3);
    if (var_r5 == NULL) {
        return (s32) (0);
    }
    if ((var_r5 == NULL) || ((u32) (((VC1 *) (var_r5))->v() - 0x29) > 0xCU)) {
        var_r5 = (s8 **) (NULL);
    }
    if (var_r5 == NULL) {
        var_r5_2 = (s8 **) (*arg1);
        if ((var_r5_2 == NULL) || ((u32) (((VC0 *) (var_r5_2))->v() - 0x36) > 1U)) {
            var_r5_2 = (s8 **) (NULL);
        }
        if (var_r5_2 == NULL) {
            return (s32) (0);
        }
        goto block_11;
    }
block_11:
    if (func_02032bdc(arg0, *arg1) != 0) {
        return (s32) (0);
    }
    func_020330b4(arg0, func_02044154(arg1, arg0), *arg1, 4, arg2, sp8);
    return (s32) (1);
}
}
