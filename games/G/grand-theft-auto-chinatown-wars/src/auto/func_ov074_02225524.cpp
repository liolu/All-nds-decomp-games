/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a74f0(...);                             
M2C_UNK func_020a75f0(...);              
M2C_UNK func_020ac7d0(...);               
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b4154(...);              
M2C_UNK func_020b61e8(...);   
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b8a88(...);               
M2C_UNK func_ov074_02225514(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov074_0222eac8;
extern M2C_UNK data_ov074_0222ead0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_02225524(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020ac7d0(arg0 + 0x2C, 0x100000, 0);
    func_020b8a88(arg0 + 0x1C, 0x32, -1);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
    func_02002008(sp10, func_020b780c(0x3C));
    func_02002008(sp14, 0);
    func_02002008(sp18, 0);
    func_02001c34(sp1C, sp18, sp14, sp10);
    func_020b4154(sp28, arg0 + 0x1C);
    func_01ff91c0(sp34, sp28, sp1C);
    func_020b4124(arg0 + 0x1C, sp34);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov074_0222ead0));
    func_020b61e8(&data_021ebfe2, 5, sp8);
    func_02002a58(sp8);
    if (func_020a74f0(arg0 + 0x1C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov074_0222eac8));
        func_020a75f0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov074_02225514(arg0);
}
}
