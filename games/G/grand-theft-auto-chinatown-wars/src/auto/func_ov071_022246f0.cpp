/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a4e98(...);   
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov071_02226868;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022246f0(s8 *arg0) {
    s32 sp4[2];

    if (func_020a4e98(&data_ov000_02217fe0, 0x12E, 1, 0xF0, 1) != 0) {
        M2C_FIELD(arg0, s8 *, 0xED) = (s8) (1);
        return;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov071_02226868));
    func_020b61e8(&data_021ebfe2, 0xF, sp4);
    func_02002a58(sp4);
}
}
