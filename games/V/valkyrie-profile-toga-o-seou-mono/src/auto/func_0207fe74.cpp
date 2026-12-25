/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0207d5ac(...);
void func_0207fe74(s32 arg0, s32 arg1) {
    s32 var_r5;
    s8 **temp_r0;

    var_r5 = (s32) (0);
    do {
        temp_r0 = (s8 **) (((s8 ***) ((s8 *) arg0 + 0x44))[var_r5]);
        if (temp_r0 != 0) {
            if (temp_r0 != 0) {
                ((VC0 *) (temp_r0))->v();
            }
            ((s32 *) ((s8 *) arg0 + 0x44))[var_r5] = 0;
        }
        var_r5 += 1;
    } while (var_r5 < 0x10);
    func_0207d5ac(arg0, arg1);
}
}
