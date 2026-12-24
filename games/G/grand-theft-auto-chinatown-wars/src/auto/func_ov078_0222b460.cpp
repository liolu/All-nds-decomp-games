/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov078_02223d5c(...);         
M2C_UNK func_ov078_0222ada0(...);              
M2C_UNK func_ov078_0222b1a0(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_02231988;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222b460(s32 arg0) {
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_ov078_0222b1a0(arg0 + 0x25E4);
    func_ov078_02223d5c(arg0 + 0x25E4, 1, 1);
    func_ov078_0222ada0(arg0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231988));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
}
