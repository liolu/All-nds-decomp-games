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
M2C_UNK func_02002008(...);              
s32 func_020a6f30(...);                          
M2C_UNK func_020a723c(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b8bfc(...);                 
M2C_UNK func_020be32c(...);                   
M2C_UNK func_ov062_02225118(...);                
M2C_UNK func_ov062_0222553c(...);                   
M2C_UNK func_ov062_02225564(...);                
M2C_UNK func_ov062_02225590(...);           
extern M2C_UNK data_021ebfe9;

void func_ov062_0222545c(s8 *arg0) {
    s32 sp0[1];
    s32 var_r5;

    func_020af454();
    func_020be32c(&data_021ebfe9);
    func_ov062_0222553c(arg0 + 0x530);
    if (func_020a74d8(arg0 + 0x90) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x90)))->v();
    }
    func_ov062_02225564(arg0 + 0x1D4);
    func_ov062_02225118(arg0);
    var_r5 = (s32) (0);
    do {
        func_ov062_02225590(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020b8bfc(arg0 + 0x1C, 0x64);
        }
        ((VC2 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0xAEC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xAEC)))->v();
    }
    if (func_020a74d8(arg0 + 0xAE4) != 0) {
        if (func_020a6f30(arg0 + 0xAE4) != 0) {
            func_020a723c(arg0 + 0xAE4, 0);
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0xAE4, 1, 0x21, sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0xAE4)))->v();
    }
}
}
