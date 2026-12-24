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
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                             
M2C_UNK func_020ac720(...);      
M2C_UNK func_ov102_02223f54(...);                
M2C_UNK func_ov102_022241d8(...);                
s32 func_ov102_02224c20(...);                    
extern M2C_UNK data_ov102_02227dbc;
extern M2C_UNK data_ov102_02228258;

void func_ov102_022240fc(s8 *arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    if (func_ov102_02224c20(arg0) != 0) {
        func_020a3818(sp18, (M2C_UNK *)((s8 *)&data_ov102_02227dbc + (0xC * M2C_FIELD(arg0, s32 *, 0x70))));
        func_020ac720(arg0 + 0x1C, sp18, 0x100000);
        func_02002008(sp8, 3);
        func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov102_02227dbc + (0xC * M2C_FIELD(arg0, s32 *, 0x70))));
        func_020a1694(arg0 + 0x30, spC, sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228258));
        func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp0);
        func_02002a58(sp0);
        func_ov102_022241d8(arg0);
    }
    func_ov102_02223f54(arg0);
}
}
