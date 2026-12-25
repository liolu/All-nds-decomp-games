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
    virtual s32 v();
};
extern "C" {
s32 func_02032030(...);
void func_02032044(...);
void func_020364c0(...);
void func_02031e4c(...);
extern M2C_UNK data_020b3868;

s32 func_02031d90(s8 **arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = (s32) (((VC0 *) (arg0))->v());
    if ((temp_r0 == 0) || (func_02032030(arg0) != 0)) {
        func_02032044(arg0, -1);
        return (s32) (0);
    }
    func_020364c0(temp_r0, arg0, &data_020b3868);
    var_r1 = (s32) (temp_r0);
    if (temp_r0 != 0) {
        var_r1 = (s32) (temp_r0 + 4);
    }
    func_02031e4c(arg0, var_r1, &data_020b3868);
    return (s32) (temp_r0);
}
}
