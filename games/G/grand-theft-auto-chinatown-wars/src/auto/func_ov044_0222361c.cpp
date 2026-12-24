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
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8494(...);    
M2C_UNK func_ov044_0222149c(...);                
M2C_UNK func_ov044_02221974(...);                
extern M2C_UNK data_021ec67c;

void func_ov044_0222361c(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020af454();
    if (func_020a74d8(arg0 + 0x5E0) != 0) {
        if (func_020a6f30(arg0 + 0x5E0) != 0) {
            func_020abcc4(sp4, &data_021ec67c);
            temp_r5 = (s32) (func_020a2a14(sp4, arg0 + 0x5E0));
            func_02016c74(sp4);
            if (temp_r5 != 0) {
                func_02002008(sp0, 1);
                func_020b8494(arg0 + 0x5E0, 1, 0x21, sp0);
            }
        }
        ((VC2 *) (((s8 *) arg0 + 0x5E0)))->v();
    }
    func_ov044_0222149c(arg0 + 0x120);
    func_ov044_02221974(arg0 + 0x554);
    if (func_020aa570(arg0 + 0x5D4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x5D4)))->v();
    }
    if (func_020a74d8(arg0 + 0x5CC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x5CC)))->v();
    }
}
}
