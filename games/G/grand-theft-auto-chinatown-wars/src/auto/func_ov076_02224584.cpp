/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6cb4(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov076_022214dc(...);        
M2C_UNK func_ov076_02222630(...);        
s32 func_ov076_02223560(...);                       
M2C_UNK func_ov076_02224638(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov076_02226e68;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02224584(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov076_022214dc(sp18, func_ov076_02223560(arg0 + 0x64C));
    func_020abcc4(sp20, sp18);
    func_02016c68(sp18);
    if ((func_020a74d8(sp20) != 0) && (func_020a6f30(sp20) != 0)) {
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02001c34(sp28, sp14, sp10, spC);
        func_020a6cb4(sp20, sp28);
        func_ov076_02224638(arg0 + 0x5FC);
        func_02002008(sp8, 0);
        func_ov076_02222630(arg0 + 0x64C, sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02226e68));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
    func_02016c74(sp20);
}
}
