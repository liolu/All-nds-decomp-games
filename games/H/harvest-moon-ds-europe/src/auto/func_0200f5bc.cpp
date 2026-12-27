#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020229c0(...);                         /* extern */
M2C_UNK func_020258f4(...);                   /* extern */
M2C_UNK func_0202eff0(...);             /* extern */
extern M2C_UNK data_022bc54c;

void func_0200f5bc(s8 *arg0) {
    func_020258f4(&data_022bc54c);
    func_020229c0(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202eff0(arg0 + 0x25F4, 1);
}
}
