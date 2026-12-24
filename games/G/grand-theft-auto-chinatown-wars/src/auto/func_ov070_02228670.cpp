/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a723c(...);              
M2C_UNK func_020ac968(...);   
M2C_UNK func_020aced0(...);                   
M2C_UNK func_020b400c(...);        
s32 func_ov070_02227428(...);                       
M2C_UNK func_ov070_02227440(...);         
M2C_UNK func_ov070_022274a0(...);        
M2C_UNK func_ov070_02228428(...);                   
extern M2C_UNK data_021ec67c;

void func_ov070_02228670(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov070_02227428(arg0 + 0x68) != 0) {
        func_ov070_02227440(arg0 + 0x68, 5, 2);
        func_ov070_022274a0(sp38, arg0 + 0x68);
        func_020aced0(sp38);
        func_02016c68(sp38);
        func_ov070_022274a0(sp30, arg0 + 0x68);
        func_020b400c(sp28, &data_021ec67c);
        func_020ac968(sp30, sp28, 0x20D00000);
        func_020a2660(sp28);
        func_02016c68(sp30);
        func_ov070_022274a0(sp20, arg0 + 0x68);
        func_020a723c(sp20, 1);
        func_02016c68(sp20);
    }
    if (func_ov070_02227428(arg0 + 0x38) != 0) {
        func_ov070_02227440(arg0 + 0x38, 5, 2);
        func_ov070_022274a0(sp18, arg0 + 0x38);
        func_020aced0(sp18);
        func_02016c68(sp18);
        func_ov070_022274a0(sp10, arg0 + 0x38);
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(sp10, sp8, 0x20D00000);
        func_020a2660(sp8);
        func_02016c68(sp10);
        func_ov070_022274a0(sp0, arg0 + 0x38);
        func_020a723c(sp0, 1);
        func_02016c68(sp0);
    }
    func_ov070_02228428(arg0);
}
}
