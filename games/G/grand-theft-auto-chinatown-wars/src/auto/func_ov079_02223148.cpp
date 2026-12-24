/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_ov079_022231a4(...);                      
M2C_UNK func_ov079_022231c4(...);        
M2C_UNK func_ov079_022231d0(...); 
extern M2C_UNK data_ov079_022244c0;
extern M2C_UNK data_ov079_022244d8;

void func_ov079_02223148(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r5;

    func_ov079_022231a4();
    func_ov079_022231c4(sp0, arg0 + 0x234);
    if (func_020a74d8(sp0) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c68(sp0);
    if (var_r5 != 0) {
        func_020a3818(sp8, &data_ov079_022244d8);
        func_020a3818(sp14, &data_ov079_022244c0);
        func_ov079_022231d0(arg0 + 0x234, sp14, sp8);
    }
}
}
