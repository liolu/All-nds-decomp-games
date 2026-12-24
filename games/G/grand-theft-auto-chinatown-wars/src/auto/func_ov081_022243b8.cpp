/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7628(...); 
M2C_UNK func_ov081_022218b0(...); 
M2C_UNK func_ov081_02223ad8(...);     
M2C_UNK func_ov081_0222448c(...);                   
M2C_UNK func_ov081_0222449c(...);              
M2C_UNK func_ov081_0222450c(...);        
M2C_UNK func_ov081_0222452c(...);              
M2C_UNK func_ov081_02224540(...); 
M2C_UNK func_ov081_022246c0(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_022281b8;
extern M2C_UNK data_ov081_022287a0;
extern M2C_UNK data_ov081_022287a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022243b8(s8 *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];

    func_ov081_0222448c(arg0 + 0x114);
    func_ov081_0222449c(arg0 + 0x114, 1);
    func_ov081_02223ad8(sp24, arg0 + 0x1C);
    func_ov081_0222450c(arg0 + 0x114, sp24);
    func_02016c68(sp24);
    func_ov081_0222452c(arg0 + 0x114, 0);
    func_ov081_02224540(arg0 + 0x114, 0xF, &data_ov081_022281b8, 1, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1DC) = (s8) (0);
    func_ov081_022218b0(arg0 + 0x1C, 1, 1, 1);
    func_ov081_02223ad8(sp1C, arg0 + 0x1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov081_022287a8));
    func_02002008(sp18, 0xF);
    func_020a7628(sp1C, &data_021ec67c, sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp1C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_022287a0));
    func_ov081_022246c0(arg0, sp8);
    func_02002a58(sp8);
}
}
