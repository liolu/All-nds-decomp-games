/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a71f4(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a75ac(...);                    
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abf34(...);                    
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac094(...);                    
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac300(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ad15c(...);               
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020bceb8(...); 
s32 func_ov078_022244f4(...);                       
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_0222fff4;
extern M2C_UNK data_ov078_02231afc;

void func_ov078_0222beb8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];

    func_02016cf0(arg0, &data_ov078_02231afc);
    func_020bceb8(sp24, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x1C, sp24);
    func_02016c68(sp24);
    func_020a3818(sp44, &data_ov078_0222fff4);
    func_020abd84(arg0 + 0x1C, sp44, 1);
    func_020abdb8(arg0 + 0x1C, 0xB4);
    func_020abf34(arg0 + 0x1C, 0x46);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 0, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020abffc(arg0 + 0x1C, 8, 0xFA, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x1E));
    func_020ad218(arg0 + 0x1C, 0x19);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_020ac300(arg0 + 0x1C, 0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp1C, arg0 + 0x1C);
        func_020a7e60(sp38, &data_021ec7a8, sp1C, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp38);
        func_020aa800(sp38);
        func_020a6bcc(sp1C);
        func_020aa758(sp2C, arg0 + 0x24);
        func_02001970(sp18, 0x800);
        func_020a7f1c(&data_021ec7a8, sp2C, 5, 2, sp18, 0);
        func_020aa800(sp2C);
    }
    func_020abffc(arg0 + 0x1C, 0x11, 1, 1);
    func_020ac094(arg0 + 0x1C, 6);
}
}
