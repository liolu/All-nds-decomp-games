/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2a28(...);                   
s32 func_020a6c54(...);                  
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b785c(...);           
M2C_UNK func_ov000_022020e4(...);                
extern M2C_UNK data_021ec67c;

void func_ov000_02202090(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    temp_r5 = (s32) (func_020a6c54(sp8, arg0 + 0x1C));
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        func_020a2a28(sp0);
        func_020b785c(arg0 + 0x1C, sp0);
        func_02016c74(sp0);
        func_ov000_022020e4(arg0);
    }
}
}
