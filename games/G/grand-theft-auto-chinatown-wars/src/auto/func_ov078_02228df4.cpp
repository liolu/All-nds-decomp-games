/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020b45d8(...);              
M2C_UNK func_ov078_022229f4(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov078_02231440;
extern M2C_UNK data_ov078_02231448;
extern M2C_UNK data_ov078_02232304;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02228df4(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020b45d8(&data_021ebfe8, 1);
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231448));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231440));
    func_ov078_022229f4(&data_ov078_02232304, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
