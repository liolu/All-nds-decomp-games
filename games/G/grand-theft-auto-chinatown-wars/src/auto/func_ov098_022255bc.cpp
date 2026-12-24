/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a3b24(...);                    
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020adb18(...);              
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;

void func_ov098_022255bc(s32 arg0) {
    s32 var_r4;
    s8 *var_r5;

    func_020af454();
    func_020a3b24(0, 0);
    var_r4 = (s32) (0);
    var_r5 = (s8 *) ((s8 *) (arg0 + 0x38));
    do {
        ((VC0 *) (var_r5))->v();
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adb18(&data_021ec67c, 1);
    func_02016c80(arg0 + 0x48);
}
}
