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
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7650(...); 
s32 func_020aa570(...);                             
M2C_UNK func_020ad6f0(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d798;
extern M2C_UNK data_ov051_0222df10;
extern M2C_UNK data_ov051_0222df18;

void func_ov051_02228b80(s8 *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x2338) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2338)))->v();
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov051_0222df18));
    func_020ad6f0(arg0 + 0x2318, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222df10));
    func_02002008(sp8, 5);
    func_020a3818(sp14, &data_ov051_0222d798);
    func_020a7650(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
}
