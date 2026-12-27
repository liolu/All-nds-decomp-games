#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4();
};

extern "C" {

M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK func_02126af8(s8 *);                      /* extern */
extern M2C_UNK data_022bcf4c;

void func_02004c24(s8 *arg0) {
    ((VC0 *) (arg0))->v4();
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_02126af8(arg0 + 0x14);
    func_02125760(&data_022bcf4c, 0, 0, arg0 + 4, 0);
}
}
