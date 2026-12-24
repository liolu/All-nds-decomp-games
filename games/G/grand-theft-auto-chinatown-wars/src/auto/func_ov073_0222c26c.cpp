/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
s32 func_020a2488(...);                             
M2C_UNK func_020a25b4(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);                    
M2C_UNK func_020a7564(...);              
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abffc(...);          
M2C_UNK func_020ac2f0(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020aced0(...);                         
M2C_UNK func_020ad208(...);                    
M2C_UNK func_020ad218(...);                    
M2C_UNK func_020ad4ec(...);                    
M2C_UNK func_020ad4fc(...);                    
M2C_UNK func_020af480(...);       
M2C_UNK func_020b400c(...);              
M2C_UNK func_020bcdb4(...); 
M2C_UNK func_ov073_0222a534(...);             
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov073_0223067c;
extern M2C_UNK data_ov073_02230688;
extern M2C_UNK data_ov073_022308a0;

void func_ov073_0222c26c(s8 *arg0, s32 arg1) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcdb4(sp28, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x1C, sp28);
    func_02016c68(sp28);
    func_020a3818(sp54, &data_ov073_0223067c);
    func_020abd84(arg0 + 0x1C, sp54, 1);
    func_020a3818(sp48, &data_ov073_02230688);
    func_020a7564(arg0 + 0x1C, sp48);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 7, 6, 0);
    func_020ac2f0(arg0 + 0x1C, 0x71C);
    func_020ad208(arg0 + 0x1C, 0x19);
    func_020ad218(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    func_020aced0(arg0 + 0x1C);
    func_020ad4ec(arg0 + 0x1C, 0);
    func_020ad4fc(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    if (func_020a2488(arg1) != 0) {
        func_020b400c(sp20, arg0 + 0x1C);
        func_020a25b4(arg1, sp20);
        func_020a2660(sp20);
    }
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp3C, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(sp18);
    func_020aa758(sp30, arg0 + 0x24);
    func_ov073_0222a534(sp30);
    func_020aa800(sp30);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x64) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022308a0));
}
}
