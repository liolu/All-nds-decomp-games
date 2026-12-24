/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac070(...);              
s32 func_020ac0cc(...);                  
s32 func_020ac164(...);                  
M2C_UNK func_020ad9d0(...);              
M2C_UNK func_020b40d4(...);              
M2C_UNK func_020b7cc0(...);              
M2C_UNK func_020b7cd4(...);              
s32 func_ov080_02221cc4(...);               
M2C_UNK func_ov080_02221d68(...);        
M2C_UNK func_ov080_0222403c(...);     
M2C_UNK func_ov080_02224068(...);           
M2C_UNK func_ov080_022252d0(...);                      
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02228c58;
extern M2C_UNK data_ov080_02228c88;

void func_ov080_02225174(s8 *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_020ad9d0(&data_021ec67c, 0);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (func_020ac0cc(&data_021ec67c, 4));
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (func_020ac164(&data_021ec67c, 4));
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0x1D) {
        func_020ac070(&data_021ec67c, 4);
    }
    func_020abffc(&data_021ec67c, 9, -1, 1);
    var_r4 = (s32) (0);
    do {
        func_ov080_02224068(arg0 + 0x730, var_r4);
        func_ov080_022252d0();
        var_r4 += 1;
    } while (var_r4 < 0x16);
    func_ov080_0222403c(sp38, arg0 + 0xD8);
    func_020b7cc0(sp38, 0xFF);
    func_02016c74(sp38);
    func_ov080_0222403c(sp30, arg0 + 0xD8);
    func_020b7cd4(sp30, 1);
    func_02016c74(sp30);
    func_ov080_0222403c(sp28, arg0 + 0xD8);
    func_020a3818(sp4C, &data_ov080_02228c58);
    func_020a6d30(sp28, sp4C, 0, 0);
    func_02016c74(sp28);
    func_ov080_0222403c(sp20, arg0 + 0xD8);
    func_020b40d4(sp20, 0);
    func_02016c74(sp20);
    func_ov080_0222403c(sp18, arg0 + 0xD8);
    func_ov080_02221d68(func_ov080_02221cc4(arg0 + 0x1C, 0), sp18);
    func_02016c74(sp18);
    func_ov080_0222403c(sp10, arg0 + 0x94);
    func_020a3818(sp40, &data_ov080_02228c88);
    func_020a6d30(sp10, sp40, 0, 0);
    func_02016c74(sp10);
    func_ov080_0222403c(sp8, arg0 + 0x94);
    func_020b40d4(sp8, 0x2D);
    func_02016c74(sp8);
    func_ov080_0222403c(sp0, arg0 + 0x94);
    func_ov080_02221d68(func_ov080_02221cc4(arg0 + 0x1C, 1), sp0);
    func_02016c74(sp0);
}
}
