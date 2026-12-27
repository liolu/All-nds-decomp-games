#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0201ba18(...);                         /* extern */
M2C_UNK func_0201e900(...);                   /* extern */
M2C_UNK func_020263f0(...);             /* extern */
extern M2C_UNK data_022cb2b8;

void func_0200e57c(s8 *arg0) {
    func_0201e900(&data_022cb2b8);
    func_0201ba18(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_020263f0(arg0 + 0x25F4, 1);
}
}
