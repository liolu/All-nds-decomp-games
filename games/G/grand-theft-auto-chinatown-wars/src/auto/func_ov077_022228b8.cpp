/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020a719c(...);                 
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abd84(...);      
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abe24(...); 
M2C_UNK func_020acb28(...);                 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_020bcdb4(...); 
M2C_UNK func_ov077_022220cc(...); 
M2C_UNK func_ov077_022220d8(...); 
M2C_UNK func_ov077_022220f0(...); 
M2C_UNK func_ov077_02222274(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226aa4;
extern M2C_UNK data_ov077_02226b38;
extern M2C_UNK data_ov077_02226b50;
extern M2C_UNK data_ov077_02226bd4;
extern M2C_UNK data_ov077_02226be0;
extern M2C_UNK data_ov077_02227138;
extern M2C_UNK data_ov077_02227140;
extern M2C_UNK data_ov077_02227148;
extern M2C_UNK data_ov077_02227150;
extern M2C_UNK data_ov077_02227328;
extern M2C_UNK data_ov077_022276c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov077_022228b8(s8 *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (func_020af6c4(arg0, &data_ov077_02227328, 0));
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov077_02227150));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov077_02227148));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov077_02227140));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp20);
    func_02002a58(sp20);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x16);
    func_020bcdb4(sp18, &data_021ebfe9, 6, 1, 0);
    func_020abc28(arg0 + 0x34, sp18);
    func_02016c68(sp18);
    func_020acb28(arg0 + 0x34, 1);
    func_020a3818(sp68, &data_ov077_02226b38);
    func_020abd84(arg0 + 0x34, sp68, 1);
    func_020abdb8(arg0 + 0x34, 0xB4);
    func_020a719c(arg0 + 0x34, 1);
    func_020a3818(sp5C, &data_ov077_02226b50);
    func_020abe24(&data_021ec67c, sp5C, 1, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_ov077_022220cc(&data_ov077_022276c0, arg0, arg0 + 0x3C);
    func_020a3818(sp50, &data_ov077_02226aa4);
    func_ov077_022220d8(&data_ov077_022276c0, sp50, 0x55);
    func_020a3818(sp38, &data_ov077_02226be0);
    func_020a3818(sp44, &data_ov077_02226bd4);
    func_ov077_022220f0(&data_ov077_022276c0, sp44, sp38);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_02227138));
    func_ov077_02222274(&data_ov077_022276c0, sp10, 0x12C, 1, -1, 0, 0, 0);
    func_02002a58(sp10);
}
}
