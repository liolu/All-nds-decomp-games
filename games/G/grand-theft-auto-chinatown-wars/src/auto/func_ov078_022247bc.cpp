/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);              
M2C_UNK func_020ace08(...);              
M2C_UNK func_020ace18(...);              
s32 func_ov078_0222483c(...);                          
extern M2C_UNK data_ov078_022317f0;
extern M2C_UNK data_ov078_022317f8;
extern M2C_UNK data_ov078_02231800;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_022247bc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov078_0222483c() != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231800));
        func_020a75c0(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        if (func_020a74d8(arg0 + 0x44) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022317f8));
            func_020ace08(arg0 + 0x44, sp8);
            func_02002a58(sp8);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022317f0));
            func_020ace18(arg0 + 0x44, sp0);
            func_02002a58(sp0);
        }
    }
}
}
