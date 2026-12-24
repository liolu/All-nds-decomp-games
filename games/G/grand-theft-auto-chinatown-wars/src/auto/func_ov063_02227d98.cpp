/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c54(...);                    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b01d8(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222eea0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02227d98(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8[1];
    s32 sp0[2];

    func_02001c54(arg0 + 0x194, arg2);
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) (arg3);
    M2C_FIELD(arg0, s8 *, 0x1B1) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) (arg5);
    func_020b01d8(arg0 + 0x1A8, arg1);
    M2C_FIELD(arg0, s32 *, 0x1B4) = (s32) (arg4);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eea0));
    func_02001970(sp8, 0x32000);
    func_020a7674(&data_021ec67c, arg0 + 0x194, sp8, sp0);
    func_02002a58(sp0);
}
}
