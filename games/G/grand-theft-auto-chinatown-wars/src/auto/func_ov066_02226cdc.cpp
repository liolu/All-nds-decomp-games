/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
s32 func_020c0534(...);                       
M2C_UNK func_020c1214(...); 
M2C_UNK func_020c183c(...);              
s32 func_ov066_02225e90(...);               
M2C_UNK func_ov066_02226ddc(...);     
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov066_022276a8;
extern M2C_UNK data_ov066_022276b0;
extern M2C_UNK data_ov066_02227c98;
extern M2C_UNK data_ov066_02227ca0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov066_02226cdc(s8 *arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov066_02227ca0);
    func_02004c58(&data_ov066_02227c98);
    if (func_020c0534(&data_021ebfe9) != 0) {
        func_020b8d74(func_ov066_02225e90(arg0 + 0x958, 0), 0x51);
        func_020b8d74(func_ov066_02225e90(arg0 + 0x958, 1), 0x52);
        func_020b8d74(func_ov066_02225e90(arg0 + 0x958, 2), 0x13);
        func_020b8d74(func_ov066_02225e90(arg0 + 0x958, 3), 0x12);
        func_020b8d74(func_ov066_02225e90(arg0 + 0x958, 4), 0x11);
        M2C_FIELD(arg0, s32 *, 0xA6C) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x800) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x844) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x848) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x84C) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x9D8) = (s32) (0);
        func_020c1214(&data_021ebfe9, 0xC, 0, 0, 0);
        func_020c183c(&data_021ebfe9, 0xC);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_022276b0));
        func_020bf128(&data_021ebfe9, spC);
        func_02002a58(spC);
        return;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov066_022276a8));
    func_ov066_02226ddc(arg0 + 0x9DC, sp4);
    func_02002a58(sp4);
}
}
