/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov074_022289fc(...); 
extern M2C_UNK data_ov074_0222e7d0;
extern M2C_UNK data_ov074_0222e7d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022289b8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e7d8));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e7d0));
    func_ov074_022289fc(arg0 + 0x120, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
