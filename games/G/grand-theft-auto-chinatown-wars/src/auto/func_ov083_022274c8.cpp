/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a4e24(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a7650(...); 
M2C_UNK func_020ad684(...);           
M2C_UNK func_020ad6f0(...);           
M2C_UNK func_020ad710(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bd448(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222dc30;
extern M2C_UNK data_ov083_0222dc40;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_022274c8(s8 *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    u32 temp_r0;

    func_020af454();
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x24));
    switch (temp_r0) {                              
    case 1:
    case 2:
        func_02001ff8(sp3C, arg0 + 0x28);
        func_020bd448(sp28, &data_021ebfe9, M2C_FIELD(arg0, u32 *, 0x24), sp3C, M2C_FIELD(arg0, s32 *, 0x38), -1, 0);
        func_020ad684(arg0 + 0x1C, sp28);
        func_020a4e24(sp28);
        break;
    case 22:
    case 10:
        func_02001ff8(sp30, arg0 + 0x28);
        func_020bd448(sp20, &data_021ebfe9, M2C_FIELD(arg0, u32 *, 0x24), sp30, M2C_FIELD(arg0, s32 *, 0x38), -1, 0);
        func_020ad684(arg0 + 0x1C, sp20);
        func_020a4e24(sp20);
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020ad710(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x34));
        }
        break;
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov083_0222dc40));
        func_02001970(sp1C, 0x4B000);
        func_020a7650(&data_021ec67c, arg0 + 0x28, sp1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov083_0222dc30));
        func_020ad6f0(arg0 + 0x1C, spC);
        func_02002a58(spC);
    }
}
}
