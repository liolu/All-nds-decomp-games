/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov083_02222958(...); 
extern M2C_UNK data_ov083_0222d758;
extern M2C_UNK data_ov083_0222dac8;
extern M2C_UNK data_ov083_0222e3c4;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022293b4(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov083_0222d758));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov083_0222dac8));
    func_ov083_02222958(&data_ov083_0222e3c4, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
