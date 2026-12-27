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

M2C_UNK func_02001234(...);                      /* extern */
M2C_UNK func_02001238(...);                         /* extern */
M2C_UNK func_020b1dec(...);                      /* extern */
M2C_UNK func_020b1df8(...);                         /* extern */
extern M2C_UNK data_02169710;

void *func_0200117c(s8 *arg0) {
    func_02001238(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_02169710;
    if (((VC_0200113c *) ((s8 *) arg0 + 0xC))->v9() == 0) {
        func_020b1df8(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_02001234(arg0 + 0xC);
    func_020b1dec(arg0);
    return arg0;
}
}
