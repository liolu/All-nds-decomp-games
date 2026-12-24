/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_ov102_0222546c(...);                   
extern M2C_UNK data_021ec67c;

void func_ov102_022253cc(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_ov102_0222546c(arg0 + 0x5C);
    if (func_020a74d8(arg0 + 0x3C8) != 0) {
        func_020a72ac(arg0 + 0x3C8, 0);
    }
    if (func_020a74d8(arg0 + 0x3D0) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_020a74d8(sp8) != 0) {
            func_020abcc4(sp0, &data_021ec67c);
            var_r6 = (s32) (1);
            if (func_020a6c54(sp0, arg0 + 0x3D0) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp0);
        }
        func_02016c74(sp8);
        if (var_r4 != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x3D0)))->v();
            return;
        }
        func_020a72ac(arg0 + 0x3D0, 0);
    }
}
}
