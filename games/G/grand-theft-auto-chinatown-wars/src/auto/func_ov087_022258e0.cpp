/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                             
s32 func_020a74f0(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abc14(...);           
M2C_UNK func_020aca90(...);      
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov087_02225804(...);        
extern M2C_UNK data_021ec67c;

void func_ov087_022258e0(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        if (func_020aa570(arg0 + 0x28) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x28)))->v();
        }
        if ((M2C_FIELD(arg0, s32 *, 0x80) != 0) && (M2C_FIELD(arg0, u8 *, 0x7C) != 0)) {
            func_020abc14(sp8, arg0 + 0x1C);
            func_ov087_02225804(M2C_FIELD(arg0, s32 *, 0x80), sp8);
            func_02016c68(sp8);
        }
        if ((M2C_FIELD(arg0, u8 *, 0x84) != 0) || (func_020a74f0(arg0 + 0x1C) == 0)) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020aced0(arg0 + 0x1C);
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(arg0 + 0x1C, sp0, 0x100000);
            func_020a2660(sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
