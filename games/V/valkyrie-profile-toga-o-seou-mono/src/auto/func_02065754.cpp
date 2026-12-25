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
void func_0204cc6c(...);
void func_0204e410(...);
extern M2C_UNK data_020a11b8;

s8 *func_02065754(s8 *arg0) {
    s8 *temp_r4;
    s8 *temp_r5;
    s8 *var_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a11b8);
    var_r6                         = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
    temp_r4                        = (s8 *) (arg0 + 4);
    if (var_r6 != temp_r4) {
        do {
            temp_r5 = (s8 *) (M2C_FIELD(var_r6, s8 **, 8));
            ((VC1 *) (arg0))->v((s32) (var_r6));
            if (var_r6 != 0) {
                ((VC0 *) (var_r6))->v();
            }
            var_r6 = (s8 *) (temp_r5);
        } while (temp_r5 != temp_r4);
    }
    func_0204cc6c(arg0 + 4);
    func_0204e410(arg0);
    return (s8 *) (arg0);
}
}
