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
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a690c(...);                 
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020ac084(...);                      
s32 func_020ac164(...);                     
M2C_UNK func_020aca90(...);      
M2C_UNK func_020acd88(...);                      
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov013_02222118(...);           
extern M2C_UNK data_021ec67c;

void func_ov013_02221a18(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020af454();
    func_ov013_02222118(arg0, 0);
    if ((arg1 != 0) && (func_020a74d8(arg0 + 0x30) != 0)) {
        func_020a72ac(arg0 + 0x30, 0);
    }
    if (func_020aa570(arg0 + 0x5C) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x5C)))->v();
    }
    if (func_020aa570(arg0 + 0x64) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x64)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        } else {
            if (func_020a6f30(arg0 + 0x1C) != 0) {
                if ((M2C_FIELD(arg0, u8 *, 0x70) != 0) && (func_020ac164(arg0 + 0x1C, 8) != 0)) {
                    func_020ac084(arg0 + 0x1C);
                }
                func_020aced0(arg0 + 0x1C);
                func_020acd88(arg0 + 0x1C);
                func_020b400c(sp0, &data_021ec67c);
                func_020aca90(arg0 + 0x1C, sp0, 0x20100000);
                func_020a2660(sp0);
            }
            ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
    if ((arg2 != 0) && (func_020a74d8(arg0 + 0x30) != 0)) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x30, 0);
            return;
        }
        func_020a690c(arg0 + 0x30, 0);
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
}
}
