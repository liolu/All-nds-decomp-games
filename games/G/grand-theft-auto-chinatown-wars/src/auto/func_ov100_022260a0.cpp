/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);               
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov100_02226168(...);                
extern M2C_UNK data_021ec67c;

void func_ov100_022260a0(s8 *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    }
    func_ov100_02226168(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020abcc4(spC, &data_021ec67c);
        temp_r5 = (s32) (func_020a2a14(spC, arg0 + 0x2C));
        func_02016c74(spC);
        if (temp_r5 != 0) {
            func_02002008(sp0, -0xA);
            func_02001970(sp8, 0xFFE0C000);
            func_02001970(sp4, 0x32000);
            func_02001c34(sp14, sp8, sp4, sp0);
            func_020a6d30(arg0 + 0x2C, sp14, 0, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
    }
}
}
