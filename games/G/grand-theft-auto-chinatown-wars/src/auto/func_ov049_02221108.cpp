/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
s32 func_020aa570(...);                             
M2C_UNK func_020abf64(...);                 
M2C_UNK func_020aca90(...);      
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov049_022211a4(...);                      
M2C_UNK func_ov049_02221210(...);           
extern M2C_UNK data_021ec67c;

void func_ov049_02221108(s8 *arg0) {
    s32 sp0[2];
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x270) != 0) {
        if (func_020a6f30(arg0 + 0x270) != 0) {
            if (func_020aa570(arg0 + 0x264) != 0) {
                ((VC1 *) (((s8 *) arg0 + 0x264)))->v();
            }
            func_020ad194(arg0 + 0x270);
            func_020abf64(arg0 + 0x270, 1);
            func_020b400c(sp0, &data_021ec67c);
            func_020aca90(arg0 + 0x270, sp0, 0x100000);
            func_020a2660(sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x270)))->v();
    }
    var_r5 = (s32) (0);
    do {
        func_ov049_02221210(arg0 + 0x24, var_r5);
        func_ov049_022211a4();
        var_r5 += 1;
    } while (var_r5 < 6);
}
}
