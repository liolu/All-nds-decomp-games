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
M2C_UNK func_020a76b8(...);        
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b4d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov050_02226fc8(s8 **arg0) {
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b4d0));
    func_020a76b8(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
}
