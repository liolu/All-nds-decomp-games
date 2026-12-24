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
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8494(...); 
M2C_UNK func_ov070_02227e50(...);                
s32 func_ov070_02228aa4(...);                       
extern M2C_UNK data_021ec67c;

void func_ov070_022289e4(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020af454();
    if (func_ov070_02228aa4(arg0 + 0x1C) == 0) {
        M2C_FIELD(arg0, s8 *, 0xA9) = (s8) (1);
    }
    func_ov070_02227e50(arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0xA0) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0xA0)))->v();
    }
    if (func_020a74d8(arg0 + 0x84) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x84)))->v();
    }
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        if (func_020a6f30(arg0 + 0x7C) != 0) {
            func_020abcc4(sp4, &data_021ec67c);
            temp_r5 = (s32) (func_020a2a14(sp4, arg0 + 0x7C));
            func_02016c74(sp4);
            if (temp_r5 != 0) {
                func_02002008(sp0, 1);
                func_020b8494(arg0 + 0x7C, 1, 0x21, sp0);
            }
        }
        ((VC0 *) (((s8 *) arg0 + 0x7C)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0xA8) = (s8) (0);
}
}
