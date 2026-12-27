#include "m2c.h"

class VC_0200113c {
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

M2C_UNK func_020012b4(...);                      /* extern */
M2C_UNK func_020012b8(...);                         /* extern */
M2C_UNK func_020bf288(...);                      /* extern */
M2C_UNK func_020bf294(...);                         /* extern */
extern M2C_UNK data_02174690;

void *func_020011fc(s8 *arg0) {
    func_020012b8(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02174690;
    if (((VC_0200113c *) ((s8 *) arg0 + 0xC))->v9() == 0) {
        func_020bf294(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_020012b4(arg0 + 0xC);
    func_020bf288(arg0);
    return arg0;
}
}
