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
    virtual void v(s32);
};
extern "C" {
void func_0206568c(s8 *arg0) {
    s8 *temp_r4;
    s8 *var_r5;
    s8 *temp_r6;

    var_r5  = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
    temp_r4 = (s8 *) (arg0 + 4);
    if (var_r5 == temp_r4) {
        return;
    }
    do {
        temp_r6 = (s8 *) (M2C_FIELD(var_r5, s8 **, 8));
        ((VC1 *) (arg0))->v((s32) (var_r5));
        if (var_r5 != 0) {
            ((VC0 *) (var_r5))->v();
        }
        var_r5 = (s8 *) (temp_r6);
    } while (temp_r6 != temp_r4);
}
}
