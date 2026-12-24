/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov073_0222bdd0(...); 
extern M2C_UNK data_ov073_02230a38;
extern M2C_UNK data_ov073_02230a40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222bd8c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230a40));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230a38));
    func_ov073_0222bdd0(arg0 + 0x15C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
