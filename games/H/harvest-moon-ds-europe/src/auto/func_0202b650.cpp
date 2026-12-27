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

M2C_UNK func_0200538c(...);                      /* extern */
M2C_UNK func_02008bc8(...);                      /* extern */
M2C_UNK func_02018808(...);                      /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174838;

void *func_0202b650(s8 *arg0) {
    s8 *p                               = arg0 + 0x1D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x29D8) = &data_02174838;
    if (((VC_02029fc8 *) (p + 0x2800))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x29E0));
        M2C_FIELD(arg0, s32 *, 0x29DC) = 0;
    }
    func_02008bc8(arg0 + 0x29CC);
    func_0200538c(arg0 + 0x29C0);
    func_02008bc8(arg0 + 0x240C);
    func_0200538c(arg0 + 0x2400);
    func_02018808(arg0);
    func_020bf288(arg0);
    return arg0;
}
}
