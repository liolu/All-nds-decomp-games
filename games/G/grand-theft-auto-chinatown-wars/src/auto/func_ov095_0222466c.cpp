/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...);      
s32 func_020a74d8(...);                             
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                          
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_ov095_02228d78;

void func_ov095_0222466c(s8 *arg0) {
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x54) = (s8) (0);
        if (func_020aa570(arg0 + 0x34) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
        }
        if (func_020aa570(arg0 + 0x40) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
        }
        func_02002008(sp1C, 0xA);
        func_020a1694(arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0xA0) + (0xC * M2C_FIELD(arg0, s32 *, 0x58)), sp1C);
        func_020b7d30(arg0 + 0x1C, 8);
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020b7f50(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xA0) + (0xC * M2C_FIELD(arg0, s32 *, 0x58)), 1, 0, 0x21, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228d78));
        func_020a7770(arg0 + 0x1C, arg0 + 0x60, spC);
        func_02002a58(spC);
    }
}
}
