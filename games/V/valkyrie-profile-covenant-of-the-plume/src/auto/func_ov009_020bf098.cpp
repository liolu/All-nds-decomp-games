/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov009_020bf098 */
#include "m2c.h"
struct Inner {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08(void *target);
};
struct Outer {
    u8 padding[0x1C];
    Inner inner;
};
struct Target {
    u8 padding[0x14];
    Outer *owner;
};
extern "C" void func_ov009_020bf098(Outer *arg0, Target *arg1) {
    arg1->owner = arg0;
    arg0->inner.unk_08(arg1);
}
