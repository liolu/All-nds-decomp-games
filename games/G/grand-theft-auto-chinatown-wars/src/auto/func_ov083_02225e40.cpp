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
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov083_02225e94(...);               
s32 func_ov083_02225f54(...);                   
M2C_UNK func_ov083_02226068(...);               
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222d940;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov083_02225e40(s8 **arg0) {
    s32 sp0[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    func_ov083_02225e94(arg0);
    if (func_ov083_02225f54(arg0) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222d940));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov083_02226068(arg0);
}
}
