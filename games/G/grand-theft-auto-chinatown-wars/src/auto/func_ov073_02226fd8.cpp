/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a7628(...); 
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abc14(...);              
M2C_UNK func_ov073_022270a4(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230018;
extern M2C_UNK data_ov073_02231008;
extern M2C_UNK data_ov073_02231010;
extern M2C_UNK data_ov073_02231018;
extern M2C_UNK data_ov073_02231020;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02226fd8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020abc14(sp30, arg0 + 0x1C);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov073_02231020));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov073_02231018));
    func_020a6cf8(sp44, &data_021ec67c);
    func_ov073_022270a4(arg0 + 0x60, sp30, sp44, 2, sp28, sp20);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02016c68(sp30);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02231010));
    func_02002008(sp1C, 6);
    func_020a3818(sp38, &data_ov073_02230018);
    func_020a7674(arg0 + 0x1C, sp38, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02231008));
    func_02002008(sp10, 0xA);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
}
}
