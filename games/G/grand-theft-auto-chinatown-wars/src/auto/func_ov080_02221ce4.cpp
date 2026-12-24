/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020af750(...); 
M2C_UNK func_020b7848(...);              
s32 func_ov080_02221cc4(...);               
s32 func_ov080_02221ccc(...);               
M2C_UNK func_ov080_02221d68(...);        
s32 func_ov080_02221de8(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02229940;

void func_ov080_02221ce4(s8 *arg0) {
    s32 spC[2];
    s32 var_r5;

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0xB4), 0x4C0, 7, 1, 0, 1);
    var_r5 = (s32) (0);
    do {
        func_020b7848(spC, func_ov080_02221ccc(arg0 + 0x3C, var_r5));
        func_ov080_02221d68(func_ov080_02221cc4(arg0 + 0x4C, var_r5), spC);
        func_02016c74(spC);
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_ov080_02221de8(&data_ov080_02229940) == 0) {
        func_020abdb8(&data_021ec67c, 0);
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
}
}
