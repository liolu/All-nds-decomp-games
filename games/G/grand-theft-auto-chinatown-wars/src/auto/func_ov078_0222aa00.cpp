/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1664(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7674(...); 
M2C_UNK func_020b01d8(...);                         
M2C_UNK func_ov078_0222a558(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222ffdc;
extern M2C_UNK data_ov078_0222ffe8;
extern M2C_UNK data_ov078_0223000c;
extern M2C_UNK data_ov078_02230018;
extern M2C_UNK data_ov078_02230024;
extern M2C_UNK data_ov078_02231040;
extern M2C_UNK data_ov078_02231050;
extern M2C_UNK data_ov078_02231108;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222aa00(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020b01d8(arg0 + 0x24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov078_02231108));
    func_020a3818(sp54, &data_ov078_0223000c);
    func_02001970(sp20, 0x5000);
    func_020a7674(&data_021ec67c, sp54, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_02231040));
    func_020a3818(sp48, &data_ov078_02230018);
    func_02001970(sp14, 0x5000);
    func_020a7674(&data_021ec67c, sp48, sp14, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231050));
    func_020a3818(sp3C, &data_ov078_02230024);
    func_02001970(sp8, 0x5000);
    func_020a7674(&data_021ec67c, sp3C, sp8, sp0);
    func_02002a58(sp0);
    func_020a3818(sp24, &data_ov078_0222ffe8);
    func_020a3818(sp30, &data_ov078_0222ffdc);
    func_ov078_0222a558(arg0 + 0x9C, sp30, sp24);
    func_020a1664(arg0 + 0x9C, 1);
}
}
