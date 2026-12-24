/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_ov076_02224140(...);        
M2C_UNK func_ov076_02224188(...);        
M2C_UNK func_ov076_02224194(...); 
extern M2C_UNK data_ov076_02226ee0;
extern M2C_UNK data_ov076_02226ee8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_022240cc(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov076_02224140(sp1C, arg0 + 0x828);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov076_02226ee8));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov076_02226ee0));
    func_ov076_02224188(sp4, arg0 + 0x64C);
    func_ov076_02224194(arg0 + 0x1A8, sp1C, sp14, spC, sp4);
    func_02016c74(sp4);
    func_02002a58(spC);
    func_02002a58(sp14);
    func_020b01b8(sp1C);
}
}
