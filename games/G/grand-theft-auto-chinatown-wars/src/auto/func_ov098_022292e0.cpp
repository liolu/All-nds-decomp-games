/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
s32 func_020a74d8(...);                             
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
extern M2C_UNK data_021ec67c;

void func_ov098_022292e0(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp0, arg0 + 0x1AA8));
        func_02016c74(sp0);
        if ((temp_r5 != 0) && (func_020aa570(arg0 + 0x1AB0) != 0)) {
            ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
        }
    }
}
}
