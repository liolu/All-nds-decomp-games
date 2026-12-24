/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
void func_ov147_02235460(s8 *arg0) {
    ((VC0 *) (arg0))->v();
    if ((M2C_FIELD(arg0, u8 *, 0x181) != 1) && (M2C_FIELD(arg0, u8 *, 0x180) != 1)) {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (2);
    }
}
}
