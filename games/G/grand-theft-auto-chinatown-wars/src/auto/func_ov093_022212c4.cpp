/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a2a14(...);            
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                          
M2C_UNK func_020a7674(...); 
M2C_UNK func_020af454(...);                      
s32 func_020b780c(...);                             
M2C_UNK func_020b7890(...);         
M2C_UNK func_020b7d30(...);                 
M2C_UNK func_020b7f50(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_022296ac;
extern M2C_UNK data_ov093_0222a7a0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov093_022212c4(s8 *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7890(sp20, arg0 + 0x1C, 0);
        var_r6 = (s32) (1);
        if (func_020a2a14(sp20, &data_021ec67c) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp20);
    }
    if (var_r4 != 0) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
                func_020b7d30(arg0 + 0x1C, func_020b780c(0x1E));
                func_02002008(sp18, 1);
                func_02002008(sp1C, 0x28);
                func_020a3818(sp40, &data_ov093_022296ac);
                func_020b7f50(arg0 + 0x1C, sp40, 1, 1, 0x21, sp1C, sp18);
            } else {
                func_020b7d30(arg0 + 0x1C, func_020b780c(0x32));
                func_02002008(sp18, 1);
                func_02002008(sp1C, 0x28);
                func_020a3818(sp34, &data_ov093_022296ac);
                func_020b7f50(arg0 + 0x1C, sp34, 1, 1, 0x2001A021, sp1C, sp18);
            }
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov093_0222a7a0));
            func_020a3818(sp28, &data_ov093_022296ac);
            func_02001970(sp14, 0x5000);
            func_020a7674(arg0 + 0x1C, sp28, sp14, spC);
            func_02002a58(spC);
        }
    }
}
}
