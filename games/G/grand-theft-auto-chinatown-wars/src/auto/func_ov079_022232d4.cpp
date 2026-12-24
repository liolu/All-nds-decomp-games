/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                       
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov079_022231a4(...);                      
M2C_UNK func_ov079_02223364(...);        
M2C_UNK func_ov079_02223370(...); 
M2C_UNK func_ov079_02223388(...);        
M2C_UNK func_ov079_022233d0(...);        
M2C_UNK func_ov079_022233e4(...);        
M2C_UNK func_ov079_022233f8(...);                   
extern M2C_UNK data_ov079_0222440c;
extern M2C_UNK data_ov079_02224418;

void func_ov079_022232d4(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;

    func_ov079_022231a4();
    func_ov079_02223364(sp8, arg0 + 0x138);
    if (func_020a74d8(sp8) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp8);
    if (var_r5 != 0) {
        func_020a3818(sp1C, &data_ov079_02224418);
        func_ov079_02223370(arg0 + 0x138, sp1C, 0xB4, 0);
        func_ov079_02223388(sp0, arg0 + 0x40);
        func_ov079_022233d0(arg0 + 0x138, sp0);
        func_020b01b8(sp0);
        func_020a3818(sp10, &data_ov079_0222440c);
        func_ov079_022233e4(arg0 + 0x138, sp10);
        func_ov079_022233f8(arg0 + 0x138);
    }
}
}
