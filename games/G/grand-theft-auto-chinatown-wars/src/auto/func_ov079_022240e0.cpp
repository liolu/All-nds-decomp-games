/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_020c0458(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov079_02224750;
extern M2C_UNK data_ov079_02224ab8;
extern M2C_UNK data_ov079_02224ac0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022240e0(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov079_02224ab8);
    func_020b8d74(arg0 + 0x38, 0xF);
    func_020b8d74(arg0 + 0x40, 0x12);
    func_02004c58(&data_ov079_02224ac0);
    func_020c0458(&data_021ebfe9, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_02224750));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
