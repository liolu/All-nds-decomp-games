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
s32 func_020a2488(...);                       
M2C_UNK func_020a25d0(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                          
M2C_UNK func_020ac2c0(...);              
M2C_UNK func_020ac720(...);      
M2C_UNK func_020aced0(...);                      
M2C_UNK func_020b400c(...);              
s32 func_ov055_02225444(...);                          
M2C_UNK func_ov055_022254f8(...); 
extern M2C_UNK data_ov055_0222c04c;
extern M2C_UNK data_ov055_0222cb00;

void func_ov055_02225344(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r5;

    if (func_ov055_02225444() != 0) {
        func_020ac2c0(sp30, arg0 + 0x1C);
        temp_r5 = (s32) (func_020a2488(sp30));
        func_020a2a74(sp30);
        if (temp_r5 != 0) {
            func_020ac2c0(sp2C, arg0 + 0x1C);
            func_020b400c(sp24, arg0 + 0x1C);
            func_020a25d0(sp2C, sp24);
            func_020a2660(sp24);
            func_020a2a74(sp2C);
        }
        M2C_FIELD(arg0, s8 *, 0x72) = (s8) (1);
        func_ov055_022254f8(arg0, 0, 0, 0);
        if (func_020aa570(arg0 + 0x30) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
        }
        func_02002008(sp20, 3);
        func_020a3818(sp40, &data_ov055_0222c04c);
        func_020a1694(arg0 + 0x30, sp40, sp20);
        func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020aced0(arg0 + 0x1C);
        func_020a3818(sp34, &data_ov055_0222c04c);
        func_020ac720(arg0 + 0x1C, sp34, 0x63100000);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov055_0222cb00));
        func_020a7770(arg0 + 0x1C, arg0 + 0x30, sp18);
        func_02002a58(sp18);
    }
}
}
