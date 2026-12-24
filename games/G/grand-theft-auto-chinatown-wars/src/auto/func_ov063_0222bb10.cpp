/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);                         
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1664(...);                 
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a7674(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222efa0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222bb10(s8 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c54(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg2);
    M2C_FIELD(arg0, s8 *, 0x3C) = (s8) (arg3);
    func_02001970(spC, 0x32000);
    func_020a1694(arg0 + 0x24, arg0 + 0x2C, spC);
    func_020a1664(arg0 + 0x24, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222efa0));
    func_02001970(sp8, 0x50000);
    func_020a7674(&data_021ec67c, arg0 + 0x2C, sp8, sp0);
    func_02002a58(sp0);
}
}
