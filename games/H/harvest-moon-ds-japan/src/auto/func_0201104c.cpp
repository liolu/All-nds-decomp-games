#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0201f7c4(...);                         /* extern */
M2C_UNK func_02022638(...);                   /* extern */
M2C_UNK func_0202a2a8(...);             /* extern */
extern M2C_UNK data_022bf7a4;

void func_0201104c(s8 *arg0) {
    func_02022638(&data_022bf7a4);
    func_0201f7c4(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202a2a8(arg0 + 0x25F4, 1);
}
}
