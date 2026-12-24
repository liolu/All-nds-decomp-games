/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_ov078_0222a8dc(...);        
M2C_UNK func_ov078_0222ada0(...);              
M2C_UNK func_ov078_0222afc0(...);                   
M2C_UNK func_ov078_0222b034(...);         
extern M2C_UNK data_ov078_022319e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222ad1c(s32 arg0) {
    s32 sp0[2];

    func_ov078_0222b034(arg0, 0, 0);
    func_ov078_0222afc0(arg0);
    func_ov078_0222ada0(arg0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022319e8));
    func_ov078_0222a8dc(arg0 + 0x29C, sp0);
    func_02002a58(sp0);
}
}
