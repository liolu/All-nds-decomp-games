/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov069_022243f0(...); 
extern M2C_UNK data_ov069_022278e8;
extern M2C_UNK data_ov069_022278f0;
extern M2C_UNK data_ov069_022278f8;
extern M2C_UNK data_ov069_02227900;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02224378(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov069_02227900));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov069_022278f8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_022278f0));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov069_022278e8));
    func_ov069_022243f0(arg0 + 0x15C, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
}
