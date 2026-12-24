/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov074_0222820c(...); 
extern M2C_UNK data_ov074_0222e810;
extern M2C_UNK data_ov074_0222e818;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022281c8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222e818));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222e810));
    func_ov074_0222820c(arg0 + 0x184, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
