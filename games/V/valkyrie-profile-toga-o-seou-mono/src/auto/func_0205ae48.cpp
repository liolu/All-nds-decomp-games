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
M2C_UNK func_0205a8e0(...);

s8 **func_0205ae48(s32 arg0, M2C_UNK arg1) {
    s8 **temp_r0;

    temp_r0 = (s8 **) (func_0204e330(0x2dc));
    if (temp_r0 != 0) {
        func_0205a8e0();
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
