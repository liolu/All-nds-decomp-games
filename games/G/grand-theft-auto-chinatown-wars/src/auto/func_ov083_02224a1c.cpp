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
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020a7628(...); 
M2C_UNK func_020ad194(...);                     
M2C_UNK func_020af454(...);                     
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_022255dc(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov083_0222da20;
extern M2C_UNK data_ov083_0222da28;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02224a1c(s8 **arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020ad194((s8 *) arg0 + 0x1C);
        func_ov083_022255dc(arg0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov083_0222da28));
        func_020b61e8(&data_021ebfe2, 0x96, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222da20));
        func_02001970(sp8, 0x4000);
        func_020a7628(&data_021ec67c, (s8 *) arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
}
}
