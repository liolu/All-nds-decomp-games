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
s32 func_020a74d8(...);                 
M2C_UNK func_020af454(...);                            

void func_ov078_02228234(s32 arg0) {
    s8 *var_r4;
    s8 *var_r4_2;
    s8 *var_r5;
    s32 var_r4_3;
    s32 var_r6;
    s32 var_r6_2;

    func_020af454();
    var_r6 = (s32) (0);
    var_r4 = (s8 *) ((s8 *) (arg0 + 0x1C));
    do {
        if (func_020a74d8(var_r4) != 0) {
            ((VC2 *) (var_r4))->v();
        }
        var_r6 += 1;
        var_r4 += 8;
    } while (var_r6 < 4);
    var_r6_2 = (s32) (0);
    var_r4_2 = (s8 *) ((s8 *) (arg0 + 0x48));
    do {
        if (func_020a74d8(var_r4_2) != 0) {
            ((VC1 *) (var_r4_2))->v();
        }
        var_r6_2 += 1;
        var_r4_2 += 8;
    } while (var_r6_2 < 0xA);
    var_r4_3 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x98));
    do {
        if (func_020a74d8(var_r5) != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r4_3 += 1;
        var_r5 += 8;
    } while (var_r4_3 < 9);
}
}
