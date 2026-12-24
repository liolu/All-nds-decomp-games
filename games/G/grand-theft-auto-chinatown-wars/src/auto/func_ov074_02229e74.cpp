/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7564(...);              
M2C_UNK func_020a7770(...);         
M2C_UNK func_020abc28(...);                         
M2C_UNK func_020abd84(...);         
M2C_UNK func_020ac720(...);         
extern M2C_UNK data_ov074_0222e058;
extern M2C_UNK data_ov074_0222e064;
extern M2C_UNK data_ov074_0222ed88;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02229e74(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020abc28(arg0 + 0x50);
    func_020a3818(sp20, &data_ov074_0222e058);
    func_020abd84(arg0 + 0x50, sp20, 1);
    func_020a3818(sp14, &data_ov074_0222e064);
    func_020a7564(arg0 + 0x50, sp14);
    func_020a3818(sp8, &data_ov074_0222e064);
    func_020ac720(arg0 + 0x50, sp8, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ed88));
    func_020a7770(arg0 + 0x50, arg0 + 0x58, sp0);
    func_02002a58(sp0);
}
}
