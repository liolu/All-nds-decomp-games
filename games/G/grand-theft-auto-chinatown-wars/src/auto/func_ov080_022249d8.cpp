/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020aabd0(...);                         
s32 func_020aac08(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_022291d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov080_022249d8(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a8454(&data_021ec7a8);
    if (func_020aac08(arg0 + 0x71C) != 0) {
        func_020aabd0(arg0 + 0x71C);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_022291d8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
