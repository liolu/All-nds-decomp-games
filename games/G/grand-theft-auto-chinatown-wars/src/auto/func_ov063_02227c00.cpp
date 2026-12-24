/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);                          
M2C_UNK func_020aa740(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov063_022242c4(...);                      
M2C_UNK func_ov063_02226fa4(...);              
s32 func_ov063_02226fac(...);                       
s32 func_ov063_02227300(...);                    
M2C_UNK func_ov063_02227b5c(...);           

void func_ov063_02227c00(s8 *arg0) {
    s32 sp0[3];
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    var_r4 = (s32) (0);
    if (func_ov063_02226fac(arg0 + 0x1C) > 0) {
        temp_r6 = (s32) (arg0 + 0x1C);
        do {
            func_ov063_02226fa4(temp_r6, var_r4);
            func_ov063_022242c4();
            var_r4 += 1;
        } while (var_r4 < func_ov063_02226fac(temp_r6));
    }
    var_r4_2 = (s32) (0);
    if (func_ov063_02227300(arg0 + 0x160) > 0) {
        do {
            func_ov063_02227b5c(arg0, var_r4_2);
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov063_02227300(arg0 + 0x160));
    }
    if (func_020aa570(arg0 + 0x188) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x188)))->v();
        func_020aa740(sp0);
        func_020aa8d0(arg0 + 0x188, sp0);
        func_020aa800(sp0);
    }
    M2C_FIELD(arg0, s8 *, 0x1B2) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x1B1) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x1B0) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (0);
}
}
