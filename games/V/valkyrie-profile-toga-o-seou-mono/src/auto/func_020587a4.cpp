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
    virtual s32 v(s32);
};
extern "C" {
s8 **func_0204e330(...);
M2C_UNK func_02058518(...);

s8 **func_020587a4(s32 arg0, M2C_UNK arg1) {
    s8 **temp_r0;

    temp_r0 = (s8 **) (func_0204e330(0x60));
    if (temp_r0 != 0) {
        func_02058518();
    }
    if (temp_r0 == 0) {
        return (s8 **) (NULL);
    }
    if (((VC1 *) (temp_r0))->v((s32) (arg1)) != 0) {
        return (s8 **) (temp_r0);
    }
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s8 **) (NULL);
}
}
