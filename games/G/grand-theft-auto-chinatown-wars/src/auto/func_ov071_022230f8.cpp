/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a2908(...);           
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7790(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020ace08(...);        
M2C_UNK func_020b8bfc(...);                 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02225cb0;
extern M2C_UNK data_ov071_02226678;
extern M2C_UNK data_ov071_02226688;
extern M2C_UNK data_ov071_022266a0;
extern M2C_UNK data_ov071_02226e40;
extern M2C_UNK data_ov071_02226e48;
extern M2C_UNK data_ov071_02226e58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022230f8(s8 *arg0) {
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s8 *, 0xF0) = (s8) (0);
    func_020b8bfc(arg0 + 0x10C, 0x64);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov071_022266a0));
    func_020a2908(arg0 + 0x27C, sp3C);
    func_02002a58(sp3C);
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1, 1, 1);
    func_02002008(sp38, 0x1E);
    func_020a3818(sp44, &data_ov071_02225cb0);
    func_020a1694(arg0 + 0xE0, sp44, sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_02226678));
    func_020a7790(&data_021ec67c, arg0 + 0xE0, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226e58));
    func_020ace08(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226e48));
    func_020a7790(arg0 + 0x10C, arg0 + 0xD0, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226e40));
    func_020a75c0(arg0 + 0x10C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226688));
    func_020a2908(arg0 + 0x27C, sp10);
    func_02002a58(sp10);
}
}
