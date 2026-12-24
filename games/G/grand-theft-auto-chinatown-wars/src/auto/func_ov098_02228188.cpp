/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a74d8(...);                          
M2C_UNK func_020a76c8(...);           
s32 func_020aa570(...);                          
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov098_022293ec(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e240;
extern M2C_UNK data_ov098_0222e248;

void func_ov098_02228188(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    ((VC1 *) (arg0))->v();
    if (func_020aa570(arg0 + 0x1BEC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1BEC)))->v();
    }
    func_ov098_022293ec(arg0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e248));
    func_020b61e8(&data_021ebfe2, 5, sp8);
    func_02002a58(sp8);
    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e240));
        func_020a76c8(arg0 + 0x1AA8, sp0);
        func_02002a58(sp0);
    }
}
}
