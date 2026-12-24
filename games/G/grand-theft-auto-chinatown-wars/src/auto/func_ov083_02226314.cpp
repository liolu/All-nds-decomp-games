/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                                
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020ac968(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
s32 func_ov083_02225e38(...);               
extern M2C_UNK data_021ec67c;

void func_ov083_02226314(s8 **arg0) {
    s32 sp0[2];
    s32 var_r4;
    s8 *temp_r5;

    func_020af454();
    ((VC0 *) (arg0))->v();
    var_r4 = (s32) (0);
    temp_r5 = (s8 *) ((s8 *) arg0 + 0x1C);
    do {
        func_ov083_02225e38(temp_r5, var_r4);
        if (func_020a74d8() != 0) {
            func_ov083_02225e38(temp_r5, var_r4);
            if (func_020a6f30() != 0) {
                func_020a719c(func_ov083_02225e38(temp_r5, var_r4), 0);
                func_020b400c(sp0, &data_021ec67c);
                func_020ac968(func_ov083_02225e38(temp_r5, var_r4), sp0, 0x100000);
                func_020a2660(sp0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
}
