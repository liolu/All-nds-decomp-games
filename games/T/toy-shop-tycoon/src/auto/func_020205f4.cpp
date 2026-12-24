/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0202016c(...);
s32 func_02020648(...);
void func_02021364(...);
void func_020205f4(s32 arg0) {
    s32 temp_r0;

    func_0202016c(arg0);
    while (func_02020648(arg0 + 0x2C) != 0) {
        temp_r0 = (s32) (func_02020648(arg0 + 0x2C));
        func_02021364(arg0 + 0x2C, temp_r0);
        if (temp_r0 != 0) {
            ((VC0 *) ((M2C_UNK *) temp_r0))->v();
        }
    }
}
}
