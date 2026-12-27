#include "m2c.h"

class VC_02029fc8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_0200584c(...);                      /* extern */
M2C_UNK func_02008e0c(...);                      /* extern */
M2C_UNK func_02013974(...);                      /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_021698fc;

void *func_020234b8(s8 *arg0) {
    s8 *p                               = arg0 + 0x1D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x29D8) = &data_021698fc;
    if (((VC_02029fc8 *) (p + 0x2800))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x29E0));
        M2C_FIELD(arg0, s32 *, 0x29DC) = 0;
    }
    func_02008e0c(arg0 + 0x29CC);
    func_0200584c(arg0 + 0x29C0);
    func_02008e0c(arg0 + 0x240C);
    func_0200584c(arg0 + 0x2400);
    func_02013974(arg0);
    func_020b1dec(arg0);
    return arg0;
}
}
