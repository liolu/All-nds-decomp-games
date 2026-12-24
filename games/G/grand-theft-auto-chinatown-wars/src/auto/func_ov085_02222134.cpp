/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a20b0(...);   
M2C_UNK func_020a21e4(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a72ac(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a7958(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov085_0222211c(...);        
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov085_022290d4;
extern M2C_UNK data_ov085_0222a060;

void func_ov085_02222134(s8 *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;

    func_020af454();
    func_020a3818(sp1C, &data_ov085_022290d4);
    func_ov085_0222211c(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, sp1C, 6, sp8, 0, 0);
    temp_r5 = (s32) (func_020a1988(0));
    func_02001970(sp18, 0xA000);
    func_02001970(sp14, 0xB33);
    func_020a20b0(temp_r5, sp18, sp14);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a72ac(arg0 + 0x2C, 0);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov085_0222a060));
    func_020a21e4(func_020a1988(0), 0xA, spC, 0, 1);
    func_02002a58(spC);
}
}
