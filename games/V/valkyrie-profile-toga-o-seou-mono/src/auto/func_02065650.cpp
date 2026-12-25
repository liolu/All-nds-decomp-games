/* compiler: 2.0/sp2p2 */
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
    virtual void v(s32);
};
extern "C" {
void func_02065650(s8 *arg0, M2C_UNK arg1) {
    s8 *temp_r4;
    s8 *var_r5;

    var_r5  = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
    temp_r4 = (s8 *) (arg0 + 4);
    if (var_r5 == temp_r4) {
        return;
    }
    do {
        ((VC0 *) (var_r5))->v((s32) (arg1));
        var_r5 = (s8 *) (M2C_FIELD(var_r5, s8 **, 8));
    } while (var_r5 != temp_r4);
}
}
