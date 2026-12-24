/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a8364(...); 
s32 func_ov060_02225830(...);               
M2C_UNK func_ov060_02225994(...);        
M2C_UNK func_ov060_022259a0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_02228be8;
extern M2C_UNK data_ov060_02228d48;
extern M2C_UNK data_ov060_02228d50;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_022258b4(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov060_02228be8));
    func_ov060_02225994(func_ov060_02225830(arg0 + 0x1034, M2C_FIELD(arg0, s32 *, 0x112C)), sp38);
    func_02002a58(sp38);
    func_ov060_022259a0(sp30, func_ov060_02225830(arg0 + 0x1034, M2C_FIELD(arg0, s32 *, 0x112C)));
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov060_02228d50));
    func_02002008(sp2C, 0xC8);
    func_020a7600(sp30, &data_021ec67c, sp2C, sp24);
    func_02002a58(sp24);
    func_02016c68(sp30);
    func_ov060_022259a0(sp1C, func_ov060_02225830(arg0 + 0x1034, M2C_FIELD(arg0, s32 *, 0x112C)));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228d48));
    func_02002008(sp18, 0x64);
    func_020a7628(sp1C, &data_021ec67c, sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp1C);
}
}
