/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b7848(...);              
s32 func_020bf5d8(...); 
s32 func_ov061_0222146c(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_0222339c;
extern M2C_UNK data_ov061_022233fc;
extern M2C_UNK data_ov061_022234c0;
extern M2C_UNK data_ov061_022234d0;
extern M2C_UNK data_ov061_022234f0;
extern M2C_UNK data_ov061_022234f8;
extern M2C_UNK data_ov061_02223500;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_02221b04(s8 *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r5;

    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov061_022234f0));
    func_020ace18(&data_021ec67c, sp30);
    func_02002a58(sp30);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov061_022234d0));
    func_02002008(sp2C, 0x14);
    func_020a3818(sp44, &data_ov061_0222339c);
    func_020a7650(&data_021ec67c, sp44, sp2C, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov061_022234f8));
    func_020b7848(sp14, func_ov061_0222146c(arg0 + 0x44, M2C_FIELD(arg0, s32 *, 0x238)));
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov061_02223500));
    func_020a3818(sp38, &data_ov061_022233fc);
    if (func_020bf5d8(&data_021ebfe9, sp38, sp1C, sp14, spC) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02002a58(spC);
    func_02016c74(sp14);
    func_02002a58(sp1C);
    if (var_r5 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov061_022234c0));
        func_020b61e8(&data_021ebfe2, 0xA, sp4);
        func_02002a58(sp4);
    }
}
}
