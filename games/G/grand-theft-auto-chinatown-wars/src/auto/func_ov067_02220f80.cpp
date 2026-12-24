/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a6ac4(...);                   
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad314(...); 
M2C_UNK func_020b4078(...);        
M2C_UNK func_ov067_02220be0(...);  
extern M2C_UNK data_021ec67c;

void func_ov067_02220f80(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016c80(arg0 + 0x40);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_020a6ac4(sp0);
    func_020b4078(sp8, &data_021ec67c);
    func_ov067_02220be0(sp14, sp8);
    func_020ad314(&data_021ec67c, sp14, 0x100000, sp0);
    func_020a6bcc(sp0);
}
}
