#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0201f634(...);                         /* extern */
M2C_UNK func_0202247c(...);                   /* extern */
M2C_UNK func_0202a0b0(...);             /* extern */
extern M2C_UNK data_022bdba4;

void func_02010fcc(s8 *arg0) {
    func_0202247c(&data_022bdba4);
    func_0201f634(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202a0b0(arg0 + 0x25F4, 1);
}
}
