/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8dc8(...);                         
M2C_UNK func_020bde44(...);         
extern M2C_UNK data_021ebfe9;

void func_ov050_02227bac(s32 arg0) {
    s8 *var_r4;
    s8 *var_r5;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r7;

    func_020af454();
    var_r7 = (s32) (0);
    var_r4 = (s8 *) ((s8 *) (arg0 + 0x7C));
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x104));
    do {
        if (func_020a74d8(var_r4) != 0) {
            ((VC1 *) (var_r4))->v();
        }
        if (func_020a74d8(var_r5) != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r7 += 1;
        var_r4 += 8;
        var_r5 += 8;
    } while (var_r7 < 8);
    var_r4_2 = (s32) (0);
    var_r6 = (s32) (arg0 + 0xBC);
    do {
        func_020b8dc8(var_r6);
        var_r4_2 += 1;
        var_r6 += 8;
    } while (var_r4_2 < 9);
    func_020bde44(&data_021ebfe9, 0x64, 0);
}
}
