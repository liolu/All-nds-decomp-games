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

M2C_UNK func_02025a08(...); /* extern */
M2C_UNK func_02025c70(...);            /* extern */
s32 func_0203374c(...);                         /* extern */

void func_02032a0c(s8 *arg0) {
    s32 var_ip;

    if ((func_0203374c(7) != 0) || (func_0203374c(6) != 0)) {
        var_ip = 0x27;
    } else {
        var_ip = 0x22;
    }
    func_02025a08(arg0 + 0x3220, 4, 4, 0x1C, 0x14, var_ip);
    func_02025c70(arg0 + 0x3220, ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v7(0), M2C_FIELD(arg0, s32 *, 0x23C0));
}
}
