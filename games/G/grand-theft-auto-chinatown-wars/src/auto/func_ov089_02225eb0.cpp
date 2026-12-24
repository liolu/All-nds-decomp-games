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
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov089_022262f0(...);               
M2C_UNK func_ov089_02226a04(...);               
extern M2C_UNK data_021ec7a8;

void func_ov089_02225eb0(s8 **arg0) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_ov089_022262f0(arg0);
    ((VC0 *) (arg0))->v();
    func_ov089_02226a04(arg0);
}
}
