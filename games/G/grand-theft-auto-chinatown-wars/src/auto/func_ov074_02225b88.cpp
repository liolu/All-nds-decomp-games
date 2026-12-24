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
M2C_UNK func_020a7600(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020b7f50(...); 
M2C_UNK func_ov074_02225988(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222dd04;
extern M2C_UNK data_ov074_0222eaf8;

void func_ov074_02225b88(s8 *arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp20, &data_ov074_0222dd04);
    func_020b7f50(arg0 + 0x1C, sp20, 1, 0, 0x20000000, sp1C, sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov074_0222eaf8));
    func_02002008(sp14, 0x3C);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp14, spC);
    func_02002a58(spC);
    func_ov074_02225988(arg0);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
