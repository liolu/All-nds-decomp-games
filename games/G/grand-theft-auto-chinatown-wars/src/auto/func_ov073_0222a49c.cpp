/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020ad3b4(...);          
M2C_UNK func_ov073_0222a534(...);             
extern M2C_UNK data_021ec7a8;

void func_ov073_0222a49c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];

    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp2C, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp2C);
    func_020aa800(sp2C);
    func_020a6bcc(sp18);
    func_020aa758(sp20, arg0 + 0x24);
    func_ov073_0222a534(sp20);
    func_020aa800(sp20);
    func_020abdb8(arg0 + 0x1C, 0xB4);
    func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x1C, 0);
}
}
