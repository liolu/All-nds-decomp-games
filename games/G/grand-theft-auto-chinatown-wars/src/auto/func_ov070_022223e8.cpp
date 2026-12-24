/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7564(...);        
M2C_UNK func_020af750(...); 
s32 func_ov070_02222480(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eb1c;
extern M2C_UNK data_ov070_0222eb40;
extern M2C_UNK data_ov070_02230040;

void func_ov070_022223e8(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 7, 1, 0, 1);
    if (func_ov070_02222480(&data_ov070_02230040) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(sp18, &data_ov070_0222eb1c);
        func_020a7564(&data_021ec67c, sp18);
    }
    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(spC, &data_ov070_0222eb40);
        func_020a7564(arg0 + 0x34, spC);
    }
}
}
