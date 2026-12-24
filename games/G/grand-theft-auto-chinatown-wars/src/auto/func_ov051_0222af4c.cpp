/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
s32 func_020aa570(...);                          
M2C_UNK func_ov051_02226f00(...);           
s32 func_ov051_02227240(...);               
M2C_UNK func_ov051_02227248(...);     
s32 func_ov051_02227490(...);               
M2C_UNK func_ov051_02227520(...);        
M2C_UNK func_ov051_02227b14(...);     
M2C_UNK func_ov051_02228220(...);        
M2C_UNK func_ov051_0222b044(...);                
M2C_UNK func_ov051_0222b088(...);                      
M2C_UNK func_ov051_0222b0cc(...);                      

void func_ov051_0222af4c(s8 *arg0) {
    M2C_UNK sp0;
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r6;
    s8 *temp_r4_2;
    s32 var_r5;

    sp0 = (M2C_UNK) (arg0);
    func_ov051_02227248(sp1C, sp0 + 0x5A0);
    temp_r4 = (s32) (func_020a74d8(sp1C));
    func_02016c68(sp1C);
    if (temp_r4 != 0) {
        func_ov051_0222b044(sp0 + 0x5A0);
    }
    var_r5 = (s32) (0);
    temp_r4_2 = (s8 *) (sp0 + 0x74);
    do {
        func_ov051_02228220(sp14, func_ov051_02227240(temp_r4_2, var_r5));
        temp_r6 = (s32) (func_020a74d8(sp14));
        func_02016c68(sp14);
        if (temp_r6 != 0) {
            func_ov051_02227240(temp_r4_2, var_r5);
            func_ov051_0222b088();
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_ov051_02227520(spC, func_ov051_02227490(sp0 + 0x174, 0));
    temp_r4_3 = (s32) (func_020a74d8(spC));
    func_02016c68(spC);
    if (temp_r4_3 != 0) {
        func_ov051_02227490(sp0 + 0x174, 0);
        func_ov051_0222b0cc();
    }
    func_ov051_02227b14(sp4, sp0 + 0x5F0);
    temp_r4_4 = (s32) (func_020a74d8(sp4));
    func_02016c68(sp4);
    if (temp_r4_4 != 0) {
        func_ov051_02226f00(sp0 + 0x5F0, 0);
    }
    if (func_020aa570(sp0 + 0x2344) != 0) {
        ((VC0 *) (((s8 *) sp0 + 0x2344)))->v();
    }
}
}
