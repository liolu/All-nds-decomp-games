/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov063_0222be10(...); 
extern M2C_UNK data_ov063_0222ebe8;
extern M2C_UNK data_ov063_0222ebf0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222bdcc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov063_0222ebf0));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ebe8));
    func_ov063_0222be10(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
}
