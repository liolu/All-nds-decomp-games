/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a7770(...);   
s32 func_ov078_02226d74(...);                       
M2C_UNK func_ov078_02226d7c(...);              
s32 func_ov078_02226e7c(...);                       
M2C_UNK func_ov078_02226e84(...);              
s32 func_ov078_02226ea0(...);                       
M2C_UNK func_ov078_02226ea8(...);              
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231030;
extern M2C_UNK data_ov078_02231318;
extern M2C_UNK data_ov078_022315c0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_02226ca8(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov078_02226d74(arg0 + 0x7F0) != 0) {
        func_ov078_02226d7c(arg0 + 0x7F0, 1);
    }
    if (func_ov078_02226e7c(arg0 + 0xA38) != 0) {
        func_ov078_02226e84(arg0 + 0xA38, 1);
    }
    if (func_ov078_02226ea0(arg0 + 0xB6C) != 0) {
        func_ov078_02226ea8(arg0 + 0xB6C, 1);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231030));
    func_020a7770(&data_021ec67c, arg0 + 0xD00, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022315c0));
    func_020a7770(&data_021ec67c, arg0 + 0xD08, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231318));
    func_020a7770(&data_021ec67c, arg0 + 0xD10, sp0);
    func_02002a58(sp0);
}
}
