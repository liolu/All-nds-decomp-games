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
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                             
s32 func_020a74d8(...);                             
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222cd6c;
extern M2C_UNK data_ov083_0222dcc8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02226c98(s8 *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        func_020abdb8(arg0 + 0x1C, *((M2C_UNK *)((s8 *)&data_ov083_0222cd6c + (M2C_FIELD(arg0, s32 *, 0x338) * 4))));
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dcc8));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x78), sp0);
        func_02002a58(sp0);
    }
}
}
