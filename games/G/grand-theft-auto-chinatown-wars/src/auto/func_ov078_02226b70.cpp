/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...); 
M2C_UNK func_ov078_022267bc(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231078;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02226b70(s8 *arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = (s32) (0);
    var_r5 = (s32) (arg0 + 0x1C);
    do {
        func_ov078_022267bc(var_r5);
        var_r4 += 1;
        var_r5 += 0x5C;
    } while (var_r4 < 6);
    M2C_FIELD(arg0, s8 *, 0x2A8) = (s8) (1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231078));
    func_020a7770(&data_021ec67c, arg0 + 0x244, sp0);
    func_02002a58(sp0);
}
}
