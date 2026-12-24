/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020adc10(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_02224628;
extern M2C_UNK data_ov079_02224840;
extern M2C_UNK data_ov079_02224a98;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov079_02222b44(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_02224628));
    func_020a75c0(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov079_02224a98));
    func_020adc10(&data_021ec67c, sp8);
    func_02002a58(sp8);
    if ((func_020a74d8(arg0 + 0x48) != 0) && (func_020a6f30(arg0 + 0x48) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_02224840));
        func_020a75c0(arg0 + 0x48, sp0);
        func_02002a58(sp0);
    }
}
}
