/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a7628(...); 
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b4054(...);              
M2C_UNK func_020b4124(...);              
M2C_UNK func_020b778c(...); 
s32 func_020b780c(...);                             
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b826c(...); 
M2C_UNK func_ov074_022256ac(...);        
M2C_UNK func_ov074_02225b20(...); 
s32 func_ov074_0222c14c(...);                          
extern M2C_UNK data_ov074_0222ea40;
extern M2C_UNK data_ov074_0222ea48;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov074_022260d4(s32 arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_ov074_022256ac(sp50, func_ov074_0222c14c());
    func_020b400c(sp48, sp50);
    func_02002008(sp40, 1);
    func_02002008(sp44, 0x28);
    func_020b826c(arg0 + 0x1C, sp48, arg0 + 0x38, 1, 0, 0x20000221, sp44, sp40);
    func_020a2660(sp48);
    func_02016c74(sp50);
    func_020b7d30(arg0 + 0x1C, func_020b780c(0xC8));
    func_020b4054(sp58, arg0 + 0x1C);
    func_ov074_02225b20(sp64, sp58, func_020b780c(0x64));
    func_020b4124(arg0 + 0x1C, sp64);
    func_ov074_022256ac(sp38, func_ov074_0222c14c());
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov074_0222ea48));
    func_02002008(sp2C, 0x1C);
    func_02002008(sp30, 0x16);
    func_020b778c(sp34, sp30, sp2C);
    func_020a7628(arg0 + 0x1C, sp38, sp34, sp24);
    func_02002a58(sp24);
    func_02016c74(sp38);
    func_ov074_022256ac(sp1C, func_ov074_0222c14c());
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov074_0222ea40));
    func_02002008(sp18, 0x4B);
    func_020a7600(arg0 + 0x1C, sp1C, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp1C);
}
}
