/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ace08(...);        
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b785c(...);           
M2C_UNK func_ov076_02222308(...);     
M2C_UNK func_ov076_022223c4(...);        
s32 func_ov076_02223560(...);                    
M2C_UNK func_ov076_02223a40(...);           
M2C_UNK func_ov076_022246e4(...);                
M2C_UNK func_ov076_02224cf4(...);                
M2C_UNK func_ov076_02224f84(...);     
M2C_UNK func_ov076_02224f90(...);     
M2C_UNK func_ov076_02224f9c(...);        
M2C_UNK func_ov076_022258fc(...);     
M2C_UNK func_ov076_0222590c(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226d68;
extern M2C_UNK data_ov076_02226e10;
extern M2C_UNK data_ov076_02226e18;
extern M2C_UNK data_ov076_02226e20;
extern M2C_UNK data_ov076_02226e30;
extern M2C_UNK data_ov076_02226e38;
extern M2C_UNK data_ov076_02226e40;
extern M2C_UNK data_ov076_02226f68;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02224dcc(s8 *arg0) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    func_ov076_0222590c(arg0, 1);
    func_020abcc4(sp58, &data_021ec67c);
    func_020b785c(arg0 + 0x238, sp58);
    func_02016c74(sp58);
    func_ov076_02223a40(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x220) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x221) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x222) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x223) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x224) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x21C) = (s32) (0);
    func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov076_02226e40));
    func_ov076_02224f84(arg0 + 0x738, sp50);
    func_02002a58(sp50);
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov076_02226e38));
    func_ov076_02224f90(arg0 + 0x738, sp48);
    func_02002a58(sp48);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov076_02226e30));
    func_ov076_022223c4(func_ov076_02223560(arg0 + 0x64C), sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov076_02226d68));
    func_ov076_02224f9c(func_ov076_02223560(arg0 + 0x64C), sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov076_02226e20));
    func_ov076_022258fc(arg0, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov076_02226e18));
    func_020ace18(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov076_02226e10));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_ov076_02224cf4(arg0);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226f68));
    func_ov076_02222308(arg0, sp10);
    func_02002a58(sp10);
    func_ov076_022246e4(arg0);
}
}
