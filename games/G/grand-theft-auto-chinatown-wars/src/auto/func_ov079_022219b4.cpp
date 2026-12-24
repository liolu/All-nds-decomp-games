/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a2244(...); 
u32 func_020a22d8(...);                                
M2C_UNK func_020a3818(...);        
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020ad194(...);                   
M2C_UNK func_020af7e4(...);            
M2C_UNK func_ov079_02221868(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_02224490;
extern M2C_UNK data_ov079_02224998;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_022219b4(s8 *arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020ad194(&data_021ec67c);
    func_020a3818(spC, &data_ov079_02224490);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0x168);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov079_02224998));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov079_02221868(arg0);
}
}
