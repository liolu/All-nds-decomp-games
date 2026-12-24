/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7564(...);        
M2C_UNK func_020a7770(...);   
M2C_UNK func_020abd84(...);   
M2C_UNK func_020ac720(...);   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e058;
extern M2C_UNK data_ov074_0222e064;
extern M2C_UNK data_ov074_0222ed80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02229ad8(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp20, &data_ov074_0222e058);
    func_020abd84(&data_021ec67c, sp20, 1);
    func_020a3818(sp14, &data_ov074_0222e064);
    func_020a7564(&data_021ec67c, sp14);
    func_020a3818(sp8, &data_ov074_0222e064);
    func_020ac720(&data_021ec67c, sp8, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222ed80));
    func_020a7770(&data_021ec67c, arg0 + 0x58, sp0);
    func_02002a58(sp0);
}
}
