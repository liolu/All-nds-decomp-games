/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7770(...);   
M2C_UNK func_020b7f50(...); 
s8 *func_ov069_022235ac(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227678;
extern M2C_UNK data_ov069_02227720;
extern M2C_UNK data_ov069_022277f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_022234e8(s8 *arg0) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov069_022277f8));
    func_02001970(sp2C, 0x4B000);
    func_020a7628(&data_021ec67c, arg0 + 0x1C, sp2C, sp24);
    func_02002a58(sp24);
    func_02002008(sp1C, 1);
    func_02002008(sp20, 0x28);
    func_020b7f50(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x74) + (0xC * M2C_FIELD(arg0, s32 *, 0x44)), 0, 0, 0x20000000, sp20, sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov069_02227720));
    func_020a7770(arg0 + 0x1C, func_ov069_022235ac(arg0 + 0xFC, M2C_FIELD(arg0, s32 *, 0x44)), sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov069_02227678));
    func_020a7770(arg0 + 0x1C, arg0 + 0x1E4, spC);
    func_02002a58(spC);
}
}
