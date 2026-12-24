/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a7650(...); 
M2C_UNK func_020adc10(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_02226458;
extern M2C_UNK data_ov067_022269f8;
extern M2C_UNK data_ov067_02226a00;
extern M2C_UNK data_ov067_02226a08;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02225cfc(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov067_02226a08));
    func_020a75c0(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov067_02226a00));
    func_020adc10(&data_021ec67c, spC);
    func_02002a58(spC);
    if (M2C_FIELD(arg0, u8 *, 0x6C8) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_022269f8));
        func_02002008(sp8, 0xC8);
        func_020a3818(sp1C, &data_ov067_02226458);
        func_020a7650(&data_021ec67c, sp1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
