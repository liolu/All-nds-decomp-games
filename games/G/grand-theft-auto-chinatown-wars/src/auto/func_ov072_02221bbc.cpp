/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7564(...);        
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020af750(...); 
s32 func_ov072_02221c64(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov072_0222442c;
extern M2C_UNK data_ov072_02224438;
extern M2C_UNK data_ov072_02224ce0;

void func_ov072_02221bbc(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x4C0, 7, 1, 0, 1);
    if (func_ov072_02221c64(&data_ov072_02224ce0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a3818(sp18, &data_ov072_0222442c);
        func_020a7564(&data_021ec67c, sp18);
    }
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020ad194(arg0 + 0x38);
        func_020a3818(spC, &data_ov072_02224438);
        func_020a7564(arg0 + 0x38, spC);
    }
}
}
