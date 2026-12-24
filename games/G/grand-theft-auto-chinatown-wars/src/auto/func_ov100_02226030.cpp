/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a2a14(...);                  
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov100_0222608c(...);                   
extern M2C_UNK data_021ec67c;

void func_ov100_02226030(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020af454();
    func_ov100_0222608c(arg0 + 0x2C);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4 = (s32) (func_020a2a14(sp0, arg0 + 0x24));
        func_02016c74(sp0);
        if (temp_r4 != 0) {
            func_020a72ac(arg0 + 0x24, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
