/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
s32 func_020a2a14(...);            
s32 func_020a74d8(...);                       
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7890(...);         
M2C_UNK func_020b7dd0(...);                    
M2C_UNK func_020b8494(...);    
M2C_UNK func_020b8dc8(...);                      
M2C_UNK func_ov000_02201fd0(...);                   
extern M2C_UNK data_021ec67c;

void func_ov000_0220215c(s8 *arg0) {
    s32 sp4[2];
    s32 sp0[1];

    func_020af454();
    func_ov000_02201fd0(arg0 + 0x2C);
    func_ov000_02201fd0(arg0 + 0x4C);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020b7890(sp4, arg0 + 0x1C, 0);
        if ((func_020a74d8(sp4) != 0) && (func_020a2a14(sp4, &data_021ec67c) != 0)) {
            func_020b7dd0(arg0 + 0x1C, 0);
            func_02002008(sp0, 1);
            func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        func_02016c68(sp4);
    }
    func_020b8dc8(arg0 + 0x24);
    M2C_FIELD(arg0, s8 *, 0x79) = (s8) (0);
}
}
