/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c80(...);                         
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a86d0(...);                   
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov076_02222bb8(...);                   
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226bf0;

void func_ov076_02222ce8(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020a86d0(&data_021ec7a8);
    func_02016c80(arg0 + 0x40);
    func_020b7d30(arg0 + 0x54, func_020b780c(0x96));
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020a3818(sp28, &data_ov076_02226bf0);
    func_020b7f50(arg0 + 0x54, sp28, 1, 0, 0x20000200, sp18, sp14);
    func_ov076_02222bb8(arg0);
    func_020a6b2c(spC, arg0 + 0x54);
    func_020a7e60(sp1C, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0xF0, sp1C);
    func_020aa800(sp1C);
    func_020a6bcc(spC);
}
}
