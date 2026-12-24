/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a2e2c(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a3a94(...); 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ac40c(...);                 
M2C_UNK func_020acb28(...);                 
M2C_UNK func_020ad170(...);                 
s32 func_020af6c4(...);          
M2C_UNK func_020af7a4(...); 
M2C_UNK func_020af7e4(...);            
M2C_UNK func_020bcdb4(...); 
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226578;
extern M2C_UNK data_ov067_02226590;
extern M2C_UNK data_ov067_022265b4;
extern M2C_UNK data_ov067_02226da8;
extern M2C_UNK data_ov067_02226db0;
extern M2C_UNK data_ov067_02226db8;
extern M2C_UNK data_ov067_02226dc0;
extern M2C_UNK data_ov067_02226dc8;
extern M2C_UNK data_ov067_02226e30;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02221220(s8 *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (func_020af6c4(arg0, &data_ov067_02226e30, 0));
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov067_02226dc8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov067_02226dc0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov067_02226db8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov067_02226db0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov067_02226da8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp28);
    func_02002a58(sp28);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x17);
    func_020a3818(sp68, &data_ov067_022265b4);
    func_020abd84(&data_021ec67c, sp68, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020bcdb4(sp20, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x50, sp20);
    func_02016c68(sp20);
    func_020acb28(arg0 + 0x50, 1);
    func_020a7004(arg0 + 0x50, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a3818(sp5C, &data_ov067_02226590);
    func_020abd84(arg0 + 0x50, sp5C, 1);
    func_020abdb8(arg0 + 0x50, 0x5A);
    func_020bceb8(sp18, &data_021ebfe9, 0xC, 0);
    func_020abc28(arg0 + 0x58, sp18);
    func_02016c68(sp18);
    func_020acb28(arg0 + 0x58, 1);
    func_020a3818(sp50, &data_ov067_02226578);
    func_020abd84(arg0 + 0x58, sp50, 1);
    func_020ac40c(arg0 + 0x58, 0);
    func_020ad170(arg0 + 0x58, 1);
    func_020abdb8(arg0 + 0x58, 0);
    func_02016c80(arg0 + 0x40);
    func_020a2e2c(1, 0);
}
}
