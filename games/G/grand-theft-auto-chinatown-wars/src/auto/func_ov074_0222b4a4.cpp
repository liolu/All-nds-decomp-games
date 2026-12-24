/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s8 func_020ac100(...);                        
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov074_02224bfc(...);                   
M2C_UNK func_ov074_0222a3c0(...);        
M2C_UNK func_ov074_0222b54c(...); 
M2C_UNK func_ov074_0222b66c(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e660;
extern M2C_UNK data_ov074_0222e668;
extern M2C_UNK data_ov074_0222e670;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_0222b4a4(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov074_0222a3c0(sp20, arg0 + 0x204);
    func_ov074_0222a3c0(sp18, arg0 + 0x22C);
    func_ov074_0222b54c(arg0 + 0x3A0, sp20, sp18);
    func_020b01b8(sp18);
    func_020b01b8(sp20);
    func_ov074_02224bfc(arg0 + 0x250);
    M2C_FIELD(arg0, s8 *, 0x2F4) = (s8) (func_020ac100(&data_021ec67c));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222e670));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e668));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e660));
    func_ov074_0222b66c(arg0 + 0x70, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
