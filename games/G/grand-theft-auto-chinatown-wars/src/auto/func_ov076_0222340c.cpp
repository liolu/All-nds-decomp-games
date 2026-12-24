/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020abf90(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226b1c;
extern M2C_UNK data_ov076_02226b40;

void func_ov076_0222340c(s8 *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020a3818(sp20, &data_ov076_02226b1c);
        func_020b7f50(arg0 + 0x50, sp20, 0, 1, 0x21, sp10, spC);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(sp14, &data_ov076_02226b40);
        func_020ac720(&data_021ec67c, sp14, 0x100000);
        func_020abf90(&data_021ec67c, 1);
    }
}
}
