/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020ad684(...);              
M2C_UNK func_020bd448(...); 
M2C_UNK func_ov067_02222608(...);                   
M2C_UNK func_ov067_02222700(...);                      
M2C_UNK func_ov067_02223014(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov067_022264d0;
extern M2C_UNK data_ov067_02226af8;
extern M2C_UNK data_ov067_02226b00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov067_02222f84(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov067_02222700();
    func_ov067_02222608(arg0 + 0x738);
    func_020a3818(sp24, &data_ov067_022264d0);
    func_020bd448(sp1C, &data_021ebfe9, 0x14, sp24, 4, -1, 0);
    func_020ad684(arg0 + 0x9A0, sp1C);
    func_020a4e24(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov067_02226b00));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov067_02226af8));
    func_ov067_02223014(arg0 + 0x8B0, sp14, spC);
    func_02002a58(spC);
    func_02002a58(sp14);
}
}
