/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a20b0(...);   
M2C_UNK func_020a21e4(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a7958(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b43d0(...); 
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov071_022210b4(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov071_02225d64;
extern M2C_UNK data_ov071_02225e44;
extern M2C_UNK data_ov071_02226dc0;
extern M2C_UNK data_ov071_02226dc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02220f40(s8 *arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r0_2;

    func_020af454();
    func_ov071_022210b4(spC, 2);
    func_020a3818(sp28, (M2C_UNK *)((s8 *)&data_ov071_02225e44 + (0xC * M2C_FIELD(arg0, u32 *, 0x34))));
    func_020a7958(&data_021ebfe7, sp28, 7, spC, 1, *((M2C_UNK *)((s8 *)&data_ov071_02225d64 + (M2C_FIELD(arg0, u32 *, 0x34) * 4))));
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x34));
    switch (temp_r0) {
    case 0:
        func_020b43d0(&data_021ebfe8, 0x2E9, 0x7F, 3, 0, 0, 0x3F);
        break;
    case 1:
        func_020b43d0(&data_021ebfe8, 0x1C2, 0x7F, 3, 0, 0, 0x3F);
        break;
    case 2:
        func_020b43d0(&data_021ebfe8, 0x22F, 0x7F, 3, 0, 0, 0x3F);
        break;
    case 3:
        func_020b43d0(&data_021ebfe8, 0x1C3, 0x7F, 3, 0, 0, 0x3F);
        break;
    case 4:
        func_020b43d0(&data_021ebfe8, 0x2A4, 0x7F, 3, 0, 0, 0x3F);
        break;
    }
    temp_r0_2 = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (temp_r0_2);
    if ((s32) temp_r0_2 < 5) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226dc8));
        func_020b61e8(&data_021ebfe2, 5, sp20);
        func_02002a58(sp20);
        return;
    }
    temp_r5 = (s32) (func_020a1988(0));
    func_02001970(sp1C, 0x3000);
    func_02001970(sp18, 0x800);
    func_020a20b0(temp_r5, sp1C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226dc0));
    func_020a21e4(func_020a1988(0), 1, sp10, 0, 1);
    func_02002a58(sp10);
}
}
