/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020b01b8(...);                   
s32 func_ov081_02224ab0(...);                  
M2C_UNK func_ov081_02225134(...);        
M2C_UNK func_ov081_02225208(...);                   
M2C_UNK func_ov081_02225240(...);        
M2C_UNK func_ov081_02225288(...); 
extern M2C_UNK data_ov081_022286e0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_02225150(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_ov081_02224ab0(arg0 + 0x1F0, 0);
    func_ov081_02225208();
    func_ov081_02224ab0(arg0 + 0x1F0, 1);
    func_ov081_02225208();
    func_ov081_02225208(arg0 + 0x620);
    func_ov081_02225240(sp28, arg0 + 0x168);
    func_ov081_02225134(sp20, func_ov081_02224ab0(arg0 + 0x1F0, 0));
    func_ov081_02225134(sp18, func_ov081_02224ab0(arg0 + 0x1F0, 1));
    func_ov081_02225134(sp10, arg0 + 0x620);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov081_022286e0));
    func_ov081_02225288(arg0 + 0xEC, sp28, sp20, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_02016c68(sp10);
    func_02016c68(sp18);
    func_02016c68(sp20);
    func_020b01b8(sp28);
}
}
