/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7514(...);              
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e888;
extern M2C_UNK data_ov074_0222e890;
extern M2C_UNK data_ov074_0222e898;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02227c18(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_020a7514(arg0 + 0x1C, sp1C);
    func_020a6bcc(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov074_0222e898));
    func_020a77b0(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_02002008(sp10, 3);
    func_020a6cf8(sp24, &data_021ec67c);
    func_020a1694(arg0 + 0x30, sp24, sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e890));
    func_020a7790(&data_021ec67c, arg0 + 0x30, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e888));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
