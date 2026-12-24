/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bde74(...);         
extern M2C_UNK data_021ebfe9;

void func_ov050_02227c10(s32 arg0) {
    s8 *var_r5;
    s32 var_r4;

    func_020af454();
    var_r4 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x54));
    do {
        if (func_020a74d8(var_r5) != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 8);
    func_020bde74(&data_021ebfe9, 0x64, 0);
}
}
