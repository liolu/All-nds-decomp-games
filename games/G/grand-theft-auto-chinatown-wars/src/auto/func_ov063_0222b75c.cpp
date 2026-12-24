/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov063_02224054(...);                   
M2C_UNK func_ov063_02225668(...);        
M2C_UNK func_ov063_02229338(...);     
M2C_UNK func_ov063_0222b7f4(...); 
extern M2C_UNK data_ov063_0222ebf8;
extern M2C_UNK data_ov063_0222ec00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222b75c(s8 *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov063_02224054(arg0 + 0x15C0);
    func_ov063_02225668(sp2C, arg0 + 0x298);
    func_ov063_02225668(sp24, arg0 + 0x2A0);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov063_0222ec00));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov063_0222ebf8));
    func_ov063_02229338(spC, arg0 + 0x378);
    func_ov063_0222b7f4(arg0 + 0x84, sp2C, sp24, sp1C, sp14, (s32) M2C_FIELD(arg0, u8 *, 0x166C), spC);
    func_02016c74(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
    func_020b01b8(sp24);
    func_020b01b8(sp2C);
}
}
