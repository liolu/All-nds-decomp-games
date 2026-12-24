/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov083_02228884(...); 
extern M2C_UNK data_ov083_0222d798;
extern M2C_UNK data_ov083_0222db48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_0222883c(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222d798));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222db48));
    func_ov083_02228884(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x384), sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
