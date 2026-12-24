/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff80c4(...);                 
M2C_UNK func_0203a4b4(...);                         
M2C_UNK func_0203abc0(...);                            
M2C_UNK func_0203acb8(...);            
M2C_UNK func_0203b070(...);  

void func_0203abf4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s8 *temp_r0;

    func_0203abc0();
    func_0203a4b4(arg1);
    if (arg2 != 0) {
        ((VC0 *) ((arg0)))->v();
    } else {
        func_0203acb8(arg0, arg1, arg3);
        func_0203b070(arg0, 1, arg1, arg3, (s32) arg5);
        func_0203b070(arg0, 0, arg1, arg3, 0);
    }
    temp_r0 = (s8 *) (*M2C_FIELD(arg0, s8 ***, 0x10));
    if ((temp_r0 != 0) && !(4 & M2C_FIELD(temp_r0, u8 *, 0x59))) {
        func_01ff80c4(arg0 + 0x10, 0);
    }
}
}
