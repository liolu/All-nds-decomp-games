/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020ad57c(...);                    
M2C_UNK func_ov060_02223490(...);        
extern M2C_UNK data_ov060_02229010;
extern M2C_UNK data_ov060_02229018;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_0222343c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ad57c(arg0 + 0x1C, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02229018));
    func_020a77b0(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02229010));
    func_ov060_02223490(arg0 + 0x30, sp0);
    func_02002a58(sp0);
}
}
