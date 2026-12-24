/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_ov067_02225ce0(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022269c0;
extern M2C_UNK data_ov067_02226e08;
extern M2C_UNK data_ov067_02226e10;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02225c40(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov067_02226e08);
    func_02004c58(&data_ov067_02226e10);
    func_ov067_02225ce0(arg0);
    func_020b8d74(arg0 + 0x9C0, 2);
    func_020b8d74(arg0 + 0x9C8, 0x17);
    func_020b8d74(arg0 + 0x9D0, 2);
    func_020b8d74(arg0 + 0x9D8, 0x12);
    func_020b8d74(arg0 + 0x9E0, 2);
    func_020b8d74(arg0 + 0x9E8, 0xD);
    func_020b8d74(arg0 + 0x9F0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_022269c0));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
