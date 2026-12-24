/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s8 **func_020a74d4(...);                          
M2C_UNK func_020aa654(...);                    
M2C_UNK func_020aa668(...);                    
M2C_UNK func_020aa67c(...);                    
M2C_UNK func_020aa878(...);         
M2C_UNK func_020aaa24(...);               
M2C_UNK func_020aaa54(...);                    

void func_020a7e60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[2];
    s32 var_r1;
    s32 var_r4_2;
    s8 **temp_r0;
    s8 **var_r4;

    func_020a6b2c(sp0, arg2);
    func_020aa878(arg0, arg3, sp0);
    func_020a6bcc(sp0);
    temp_r0 = (s8 **) (func_020a74d4(arg2));
    var_r4 = (s8 **) (temp_r0);
    if ((var_r4 == NULL) || ((((VC0 *) (temp_r0))->v() - 0x50) != 0)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        var_r4_2 = (s32) (0xB);
    } else {
        var_r4_2 = (s32) (5);
    }
    func_020aaa24(arg0, var_r4_2, 1);
    func_020aa67c(arg0, var_r4_2 - 5);
    func_020aa654(arg0, 1);
    func_020aa668(arg0, 1);
    if (arg4 == 1) {
        var_r1 = (s32) (1);
    } else {
        var_r1 = (s32) (0);
    }
    func_020aaa54(arg0, var_r1);
}
}
