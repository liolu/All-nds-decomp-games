/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a15a0(...);            
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8618(...);                 
M2C_UNK func_ov078_0222377c(...); 
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov078_02230654;
extern M2C_UNK data_ov078_02231a18;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov078_0222839c(s8 *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a3818(sp10, (M2C_UNK *)((s8 *)&data_ov078_02230654 + (0xC * M2C_FIELD(arg0, s32 *, 0x70))));
    func_020a6cf8(sp1C, arg0 + 0x40 + (M2C_FIELD(arg0, s32 *, 0x70) * 8));
    func_ov078_0222377c(spC, sp1C, sp10);
    func_02001970(sp8, 0x2000);
    if (func_020a15a0(spC, sp8) != 0) {
        func_020b8618(arg0 + 0x40 + (M2C_FIELD(arg0, s32 *, 0x70) * 8), 0);
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x70) + 1));
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) < 3) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231a18));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
}
