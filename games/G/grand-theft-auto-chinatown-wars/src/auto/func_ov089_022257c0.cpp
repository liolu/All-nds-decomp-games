/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a1ef8(...);    
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;

void func_ov089_022257c0(s8 *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_020af454(arg0);
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a1ef8(func_020a1988(0), 3, sp0, 0x1E);
        func_020a6bcc(sp0);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (0U);
    }
}
}
