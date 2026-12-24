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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff80e0(...);                 
M2C_UNK func_02023740(...);                      
extern M2C_UNK data_0215a58c;

s8 *func_02024b04(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0215a58c);
    ((VC0 *) (arg0))->v();
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x4C);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x3C), arg0 + 0x3C);
    func_02023740(arg0);
    return (s8 *) (arg0);
}
}
