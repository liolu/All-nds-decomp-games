/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_ov068_02226e14(...);                      
M2C_UNK func_ov068_022277cc(...);        
s32 func_ov068_022277d8(...);                  

void func_ov068_02227ea8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov068_022277cc(sp8, func_ov068_022277d8(arg0 + 0x15D0, 2));
    temp_r5 = (s32) (func_020a74d8(sp8));
    func_02016c68(sp8);
    if (temp_r5 != 0) {
        func_ov068_022277d8(arg0 + 0x15D0, 2);
        func_ov068_02226e14();
    }
    func_ov068_022277cc(sp0, func_ov068_022277d8(arg0 + 0x15D0, 4));
    temp_r5_2 = (s32) (func_020a74d8(sp0));
    func_02016c68(sp0);
    if (temp_r5_2 != 0) {
        func_ov068_022277d8(arg0 + 0x15D0, 4);
        func_ov068_02226e14();
    }
}
}
