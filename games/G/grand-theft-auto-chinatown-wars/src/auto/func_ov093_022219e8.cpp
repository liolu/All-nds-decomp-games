/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020aca90(...);      
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b400c(...);        
extern M2C_UNK data_021ec67c;

void func_ov093_022219e8(s8 *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x1C, sp0, 0x03000000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        if ((M2C_FIELD(arg0, u8 *, 0x38) == 0) && (func_02016cd0(arg0 + 0x3C) != 0)) {
            func_02016c80(arg0 + 0x3C);
        }
    }
}
}
