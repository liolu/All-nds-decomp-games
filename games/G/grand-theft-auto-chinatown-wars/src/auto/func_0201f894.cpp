/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
void func_0201f894(s8 *arg0, s8 *arg1) {
    if (M2C_FIELD(arg0, s8 **, 0x6C) == arg1) {
        M2C_FIELD(arg0, s8 **, 0x6C) = (s8 *) ((s8 *) M2C_FIELD(arg1, s8 **, 8));
    }
    ((VC0 *) (arg1))->v();
    M2C_FIELD(M2C_FIELD(arg1, s8 **, 8), s8 **, 0xC) = (s8 *) ((s8 *) M2C_FIELD(arg1, s8 **, 0xC));
    M2C_FIELD(M2C_FIELD(arg1, s8 **, 0xC), s8 **, 8) = (s8 *) ((s8 *) M2C_FIELD(arg1, s8 **, 8));
    M2C_FIELD(arg1, s8 **, 8)                        = (s8 *) (NULL);
}
}
