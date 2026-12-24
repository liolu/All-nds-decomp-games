/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                             
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov064_02222588(...);                
extern M2C_UNK data_021ec67c;

void func_ov064_02222528(s8 *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_ov064_02222588(arg0);
        func_020ad194(arg0 + 0x44);
        func_020a71f4(arg0 + 0x44, 0);
        func_020abf64(arg0 + 0x44, 1);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(arg0 + 0x44, sp0, 0x100000);
        func_020a2660(sp0);
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
