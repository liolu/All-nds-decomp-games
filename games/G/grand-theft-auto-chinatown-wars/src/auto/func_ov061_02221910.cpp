/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a719c(...);              
s32 func_020a74d8(...);                                
M2C_UNK func_020a7674(...); 
M2C_UNK func_020a827c(...);        
M2C_UNK func_020abe24(...); 
M2C_UNK func_020ac720(...);   
M2C_UNK *func_ov061_0222146c(...);          
s8 *func_ov061_022219e4(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_022233c0;
extern M2C_UNK data_ov061_022233cc;
extern M2C_UNK data_ov061_02223650;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_02221910(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_ov061_0222146c(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x238));
    if (func_020a74d8() != 0) {
        func_020a6cf8(sp30, func_ov061_0222146c(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x238)));
        func_020a827c(&data_021ec7a8, sp30);
        func_020a719c(func_ov061_0222146c(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x238)), 1);
        *func_ov061_022219e4(arg0 + 0x80, M2C_FIELD(arg0, s32 *, 0x238)) = 1;
    }
    func_020a719c(&data_021ec67c, 1);
    func_020a3818(sp24, &data_ov061_022233cc);
    func_020abe24(&data_021ec67c, sp24, 0, 0);
    func_020a3818(sp18, &data_ov061_022233c0);
    func_020ac720(&data_021ec67c, sp18, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov061_02223650));
    func_02002008(sp8, 3);
    func_020a3818(spC, &data_ov061_022233c0);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
}
