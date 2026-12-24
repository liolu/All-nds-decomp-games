/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a7564(...);        
M2C_UNK func_020af750(...); 
M2C_UNK func_ov070_022223a4(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eb7c;
extern M2C_UNK data_ov070_0222eb88;
extern M2C_UNK data_ov070_02230040;

void func_ov070_022229dc(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];

    func_ov070_022223a4(&data_ov070_02230040);
    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0)) {
        func_020a3818(sp18, &data_ov070_0222eb88);
        func_020a7564(arg0 + 0x40, sp18);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(spC, &data_ov070_0222eb7c);
        func_020a7564(&data_021ec67c, spC);
    }
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
}
