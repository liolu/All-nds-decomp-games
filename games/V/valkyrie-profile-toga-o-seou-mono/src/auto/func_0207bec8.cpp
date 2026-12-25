/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
void func_0207b5cc(...);
void func_0207bec8(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    ((VC1 *) ((s8 *) (arg0) + 0x9C))->v();
    var_r5 = (s32) (arg1 + 0xC);
    var_r4 = (s32) (0);
    do {
        func_0207b5cc(var_r5);
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 <= 7);
    if (arg1 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *) arg1))->v();
}
}
