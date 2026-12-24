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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a7514(...);           
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020ad8fc(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b4680(...);              
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a8f0;

void func_ov022_02225cf8(s8 **arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x60) != 0) && (func_020a74d8((s8 *) arg0 + 0x70) != 0)) {
        func_020ad194((s8 *) arg0 + 0x60);
        func_020a719c((s8 *) arg0 + 0x60, 1);
        func_020a6b2c(sp8, (s8 *) arg0 + 0x70);
        func_020a7514((s8 *) arg0 + 0x60, sp8);
        func_020a6bcc(sp8);
    }
    func_020ad8fc(&data_021ec67c, 0x14);
    func_020b4680(&data_021ebfe1, 0x14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a8f0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
}
