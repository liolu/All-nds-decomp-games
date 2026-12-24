/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                             
M2C_UNK func_020ac720(...);      
extern M2C_UNK data_ov055_0222bfec;
extern M2C_UNK data_ov055_0222ce80;

void func_ov055_022252a4(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a719c(arg0 + 0x1C, 1);
    }
    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    func_02002008(sp8, 3);
    func_020a3818(sp18, &data_ov055_0222bfec);
    func_020a1694(arg0 + 0x30, sp18, sp8);
    func_020a3818(spC, &data_ov055_0222bfec);
    func_020ac720(arg0 + 0x1C, spC, 0x63100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ce80));
    func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp0);
    func_02002a58(sp0);
}
}
