/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a1988(...);                             
M2C_UNK func_020a22a0(...);          
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abf64(...);              
M2C_UNK func_020ac720(...);   
M2C_UNK func_020af750(...); 
s32 func_ov075_022221d4(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02225c90;
extern M2C_UNK data_ov075_02226960;

void func_ov075_02222170(s8 *arg0) {
    s32 spC[3];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0x4C4, 7, 1, 0, 1);
    if (func_ov075_022221d4(&data_ov075_02226960) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    func_020abf64(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov075_02225c90);
    func_020ac720(&data_021ec67c, spC, 0x100000);
}
}
