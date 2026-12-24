/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
s32 func_020a6f30(...);                 
M2C_UNK func_020a72ac(...);        
s32 func_020a74d8(...);                 
s32 func_020a74f0(...);                 
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            

void func_ov087_02224370(s8 *arg0) {
    s32 var_r4;
    s8 *var_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x2C) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x2C)))->v();
    }
    var_r4 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x1C));
    do {
        if (func_020a74d8(var_r5) != 0) {
            if ((func_020a6f30(var_r5) != 0) && (func_020a74f0(var_r5) == 0)) {
                func_020a72ac(var_r5, 0);
            } else {
                ((VC1 *) (var_r5))->v();
            }
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        if ((func_020a6f30(arg0 + 0x38) != 0) && (func_020a74f0(arg0 + 0x38) == 0)) {
            func_020a72ac(arg0 + 0x38, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
}
}
