/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c48(...);                   
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ac720(...);         
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bc66c(...);              
M2C_UNK func_ov073_02222b70(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230018;
extern M2C_UNK data_ov073_02231030;
extern M2C_UNK data_ov073_02231038;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02226f2c(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp24, &data_ov073_02230018);
    func_020a6cf8(sp30, arg0 + 0x1C);
    func_020a2998(sp3C, sp30, sp24);
    func_02001c48(sp3C);
    func_020bc66c(sp3C, 0xA);
    func_020ac720(arg0 + 0x1C, sp3C, 0x100000);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231038));
    func_020a3818(sp18, &data_ov073_02230018);
    func_02001970(sp10, 0x1000);
    func_ov073_02222b70(sp14, 6, sp10);
    func_020a7650(arg0 + 0x1C, sp18, sp14, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02231030));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
}
