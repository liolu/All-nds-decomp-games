/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7514(...);        
M2C_UNK func_020abc28(...);                         
M2C_UNK func_020ad194(...);                   
s32 func_020af6c4(...);          
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_ov073_0222af6c(...);     
M2C_UNK func_ov073_0222af8c(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02231140;
extern M2C_UNK data_ov073_02231148;
extern M2C_UNK data_ov073_02231150;
extern M2C_UNK data_ov073_02231158;
extern M2C_UNK data_ov073_02231160;
extern M2C_UNK data_ov073_02231698;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222addc(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020abc28(arg0 + 0x34);
    func_02016cbc(arg0 + 0x1B8, arg2);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x1B4) = (s32) (func_020af6c4(arg0, &data_ov073_02231698, 0));
    func_020a3a94(sp3C, arg0, *(PAIR8 *) (&data_ov073_02231160));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0, sp3C);
    func_02002a58(sp3C);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov073_02231158));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 1, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov073_02231150));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0x1B, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov073_02231148));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0x1C, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov073_02231140));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0x1D, sp1C);
    func_02002a58(sp1C);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x1B4), 0x4E2, 7, 1, 0, 1);
    func_ov073_0222af6c(arg0 + 0xF8, &data_021ec67c);
    func_ov073_0222af8c(arg0 + 0xF8);
    func_ov073_0222af6c(arg0 + 0x3C, arg0 + 0x34);
    func_ov073_0222af8c(arg0 + 0x3C);
    func_020ad194(arg0 + 0x34);
    func_020a6b2c(sp14, &data_021ec67c);
    func_020a7514(arg0 + 0x34, sp14);
    func_020a6bcc(sp14);
    func_020ad194(&data_021ec67c);
    func_020a6b2c(spC, arg0 + 0x34);
    func_020a7514(&data_021ec67c, spC);
    func_020a6bcc(spC);
}
}
