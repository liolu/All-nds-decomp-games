/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2908(...);           
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a8364(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_022266d0;
extern M2C_UNK data_ov071_022266f0;
extern M2C_UNK data_ov071_02226870;
extern M2C_UNK data_ov071_02226878;
extern M2C_UNK data_ov071_02226e28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02222fcc(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s8 *, 0xF0) = (s8) (1);
    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_02226870));
    func_020a2908(arg0 + 0x27C, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226878));
    func_020a7770(&data_021ec67c, arg0 + 0xE0, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_022266d0));
    func_020a7790(arg0 + 0x10C, arg0 + 0xD0, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_02226e28));
    func_020a75c0(arg0 + 0x10C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_022266f0));
    func_020a2908(arg0 + 0x27C, sp10);
    func_02002a58(sp10);
}
}
