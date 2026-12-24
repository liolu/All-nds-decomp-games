/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020b400c(...);           
s32 func_ov068_02226800(...);                       
M2C_UNK func_ov068_0222680c(...);        
M2C_UNK func_ov068_022269e0(...);        
M2C_UNK func_ov068_02226dd4(...);     

void func_ov068_02226d60(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp10, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp10) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    if (var_r4 != 0) {
        func_ov068_0222680c(sp8, arg0 + 0x1C);
        func_ov068_022269e0(M2C_FIELD(arg0, s32 *, 0x140), sp8);
        func_02016c68(sp8);
        func_020b400c(sp0, arg0 + 0xD8);
        func_ov068_02226dd4(arg0 + 0x1C, sp0);
        func_020a2660(sp0);
    }
}
}
