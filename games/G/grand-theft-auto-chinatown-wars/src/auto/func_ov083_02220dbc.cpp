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
    virtual s32 v();
};
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a7600(...); 
M2C_UNK func_020abcc4(...);           
M2C_UNK func_020ac968(...);      
s32 func_020ad50c(...);                          
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b400c(...);           
M2C_UNK func_020b61e8(...);   
s32 func_ov083_02221f7c(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222d848;
extern M2C_UNK data_ov083_0222d608;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02220dbc(s8 *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    if ((func_ov083_02221f7c() != 0) && (func_020af454(arg0), ((VC0 *) (arg0))->v(), (func_020a74d8(arg0 + 0x38) != 0))) {
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if ((0x10 & M2C_FIELD(arg0, s32 *, 0x58)) && (func_020ad50c(arg0 + 0x38) == 0)) {
            func_020abcc4(sp1C, arg0 + 0x38);
            var_r6 = (s32) (1);
            if (func_020a74d8(sp1C) == 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp1C);
        }
        if (var_r4 != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov083_0222d608));
            func_020b61e8(&data_021ebfe2, 0x1E, sp14);
            func_02002a58(sp14);
            return;
        }
        func_020b400c(spC, arg0 + 0x38);
        func_020ac968(arg0 + 0x1C, spC, 0x10100000);
        func_020a2660(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d848));
        func_02001970(sp8, 0xF000);
        func_020a7600(arg0 + 0x1C, arg0 + 0x38, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
