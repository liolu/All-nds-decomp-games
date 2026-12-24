/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020abc14(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov087_02225804(...);        

void func_ov087_0222579c(s8 *arg0) {
    s32 sp0[2];

    func_020af454();
    if ((M2C_FIELD(arg0, s32 *, 0x80) != 0) && (M2C_FIELD(arg0, u8 *, 0x7C) != 0)) {
        func_020abc14(sp0, arg0 + 0x1C);
        func_ov087_02225804(M2C_FIELD(arg0, s32 *, 0x80), sp0);
        func_02016c68(sp0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_02016cd0(arg0 + 0x88) != 0) {
        func_02016c80(arg0 + 0x88);
    }
}
}
