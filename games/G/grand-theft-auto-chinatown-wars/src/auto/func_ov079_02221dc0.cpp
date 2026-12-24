/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a785c(...);              
M2C_UNK func_020a78c0(...); 
M2C_UNK func_020a794c(...);                   
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abf64(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020bceb8(...); 
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_02224400;
extern M2C_UNK data_ov079_022244fc;

void func_ov079_02221dc0(s32 arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_020bceb8(sp34, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x48, sp34);
    func_02016c68(sp34);
    func_020a3818(sp60, &data_ov079_02224400);
    func_020abd84(arg0 + 0x48, sp60, 1);
    func_020ac40c(arg0 + 0x48, 3);
    func_020a3818(sp54, &data_ov079_022244fc);
    func_020ac720(arg0 + 0x48, sp54, 0x20100000);
    func_020abf64(arg0 + 0x48, 1);
    func_020a7004(arg0 + 0x48, 1, 1, 1, 1, 0, 1, 0, 0, 0);
    func_020a719c(arg0 + 0x48, 1);
    func_020acb28(arg0 + 0x40, 1);
    func_020a6cf8(sp48, arg0 + 0x48);
    func_020a78c0(sp2C, &data_021ebfe7, sp48, 1);
    func_020a785c(arg0 + 0x58, sp2C);
    func_020a794c(sp2C);
    func_020a6b2c(sp24, arg0 + 0x48);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 2);
    func_02002008(sp20, 0);
    func_02001c34(sp3C, sp20, sp1C, sp18);
    func_020a6fc0(arg0 + 0x58, sp24, sp3C, 1);
    func_020a6bcc(sp24);
}
}
