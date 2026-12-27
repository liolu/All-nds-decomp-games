#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_0202e4ec(...); /* extern */
M2C_UNK func_0202e87c(...);            /* extern */
s32 func_020416a4(...);                         /* extern */

void func_0203fb54(s8 *arg0) {
    s32 var_ip;

    if ((func_020416a4(7) != 0) || (func_020416a4(6) != 0)) {
        var_ip = 0x27;
    } else {
        var_ip = 0x22;
    }
    func_0202e4ec(arg0 + 0x3220, 4, 4, 0x1C, 0x14, var_ip);
    func_0202e87c(arg0 + 0x3220, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), M2C_FIELD(arg0, s32 *, 0x23C0));
}
}
