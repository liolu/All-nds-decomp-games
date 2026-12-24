/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020abc14(...);           
M2C_UNK func_ov109_0222422c(...);                      
M2C_UNK func_ov109_02224e68(...);        
M2C_UNK func_ov109_022256ec(...);           
s32 func_ov109_02225878(...);                    

void func_ov109_02225800(s8 *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    func_ov109_022256ec(arg0, 0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x98));
    if (((0x80 & temp_r1) || (0x40 & temp_r1)) && (M2C_FIELD(arg0, s32 *, 0x54) != 0)) {
        func_ov109_0222422c();
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (0);
    }
    if ((func_ov109_02225878(arg0) != 0) && (M2C_FIELD(arg0, s32 *, 0x50) != 0)) {
        func_020abc14(sp0, arg0 + 0x34);
        func_ov109_02224e68(M2C_FIELD(arg0, s32 *, 0x50), sp0);
        func_02016c68(sp0);
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (0);
}
}
