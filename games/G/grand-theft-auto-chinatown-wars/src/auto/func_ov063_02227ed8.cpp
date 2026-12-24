/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov063_02227f70(...); 
s32 func_ov063_02227fd8(...);               
s32 func_ov063_02227fe0(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222e77c;
extern M2C_UNK data_ov063_0222e8b8;
extern M2C_UNK data_ov063_0222ee80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_02227ed8(s8 *arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 temp_r0;
    s32 temp_r4;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x22C) >= 0x1F) {
        func_020af454(arg0);
        return;
    }
    temp_r0 = (s32) (func_ov063_02227fe0());
    if (temp_r0 != -1) {
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov063_0222e8b8 + (0xC * M2C_FIELD(arg0, s32 *, 0x22C))));
        temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x22C));
        func_ov063_02227f70(func_ov063_02227fd8(arg0 + 0x1C, temp_r0), spC, *((M2C_UNK *)((s8 *)&data_ov063_0222e77c + (temp_r4 * 4))), temp_r4, 0);
        M2C_FIELD(arg0, s32 *, 0x22C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x22C) + 1));
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov063_0222ee80));
    func_020b61e8(&data_021ebfe2, 2, sp4);
    func_02002a58(sp4);
}
}
