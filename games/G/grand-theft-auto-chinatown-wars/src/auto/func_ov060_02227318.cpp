/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov060_02228aa8;
extern M2C_UNK data_ov060_02228d80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_02227318(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov060_02228aa8);
    func_020b8d74(arg0 + 0x11C, 0x12);
    func_020b8d74(arg0 + 0x124, 8);
    func_020b8d74(arg0 + 0x12C, 6);
    func_020b8d74(arg0 + 0x134, 0x15);
    func_020b8d74(arg0 + 0x13C, 0x28);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228d80));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
