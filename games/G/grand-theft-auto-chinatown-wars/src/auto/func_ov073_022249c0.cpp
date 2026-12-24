/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2244(...); 
M2C_UNK func_020a2a3c(...);         
M2C_UNK func_020af750(...); 
M2C_UNK func_ov073_02224a1c(...);             
s32 func_ov073_02224a60(...);                 
extern M2C_UNK data_ov073_02231c80;

void func_ov073_022249c0(s8 *arg0) {
    s32 spC[2];

    func_ov073_02224a1c(&data_ov073_02231c80);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 7, 1, 0, 1);
    if (func_ov073_02224a60(&data_ov073_02231c80) == 0) {
        func_020a2a3c(spC, 0, 0);
        func_020a2244(func_020a1988(0), 0xF, spC, 0, 1);
        func_02002a58(spC);
    }
}
}
