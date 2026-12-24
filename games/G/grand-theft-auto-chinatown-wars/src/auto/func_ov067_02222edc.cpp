/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020ac2f0(...);              
M2C_UNK func_020ac968(...);   
M2C_UNK func_020ad314(...); 
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b4078(...);        
M2C_UNK func_ov067_02220be0(...);  
M2C_UNK func_ov067_022223ac(...);        
s32 func_ov067_022224cc(...);                  
M2C_UNK func_ov067_02222f78(...);        
extern M2C_UNK data_021ec67c;

void func_ov067_02222edc(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov067_022223ac(sp20, arg0 + 0x6D4);
    func_020ac2f0(sp20, 0);
    func_02016c68(sp20);
    func_ov067_022223ac(sp18, arg0 + 0x6D4);
    func_ov067_02222f78(sp10, func_ov067_022224cc(arg0 + 0x57C, 1));
    func_020b400c(sp8, sp10);
    func_020ac968(sp18, sp8, 0x10100000);
    func_020a2660(sp8);
    func_02016c74(sp10);
    func_02016c68(sp18);
    func_020a6ac4(sp0);
    func_020b4078(sp28, &data_021ec67c);
    func_ov067_02220be0(sp34, sp28);
    func_020ad314(&data_021ec67c, sp34, 0x100000, sp0);
    func_020a6bcc(sp0);
}
}
