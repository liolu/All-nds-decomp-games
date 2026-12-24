/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);           
s8 *func_ov074_02226238(...);             
s32 func_ov074_0222662c(...);                    
s32 func_ov074_02226638(...);                    

void func_ov074_022299c4(s8 *arg0) {
    M2C_UNK sp0;
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s8 *temp_r0;
    s8 *temp_r4;
    s32 var_r5;

    sp0 = (M2C_UNK) (arg0);
    func_020af454();
    if (func_ov074_0222662c(arg0) != 0) {
        func_02016c80(sp0 + 0x54);
    }
    if (func_020aa570(sp0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) sp0 + 0x3C)))->v();
    }
    if (func_020a74d8(sp0 + 0x24) != 0) {
        func_020ac2c0(sp18, sp0 + 0x24);
        if (func_020a2488(sp18) != 0) {
            func_020b400c(spC, sp0 + 0x24);
            func_020a25d0(sp18, spC);
            func_020a2660(spC);
        }
        func_020a72ac(sp0 + 0x24, 0);
        func_020a2a74(sp18);
    }
    var_r5 = (s32) (0);
    if (func_ov074_02226638(sp0 + 0x2C) > 0) {
        temp_r4 = (s8 *) (sp0 + 0x2C);
        do {
            func_ov074_02226238(temp_r4, var_r5);
            if (func_020a74d8() != 0) {
                func_020ac2c0(sp14, func_ov074_02226238(temp_r4, var_r5));
                if (func_020a2488(sp14) != 0) {
                    func_020b400c(sp4, func_ov074_02226238(temp_r4, var_r5));
                    func_020a25d0(sp14, sp4);
                    func_020a2660(sp4);
                }
                func_020a72ac(func_ov074_02226238(temp_r4, var_r5), 0);
                func_020a2a74(sp14);
            }
            var_r5 += 1;
        } while (var_r5 < func_ov074_02226638(temp_r4));
    }
    if (func_020a74d8(sp0 + 0x1C) != 0) {
        temp_r0 = (s8 *) (sp0 + 0x1C);
        sp0 = (M2C_UNK) (temp_r0);
        func_020a72ac(temp_r0, 0);
    }
}
}
