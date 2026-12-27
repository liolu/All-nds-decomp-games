#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_020215b8(...);                         /* extern */
M2C_UNK func_02024400(...);                   /* extern */
M2C_UNK func_0202c27c(...);             /* extern */
extern M2C_UNK data_022ea938;

void func_0201153c(s8 *arg0) {
    func_02024400(&data_022ea938);
    func_020215b8(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202c27c(arg0 + 0x25F4, 1);
}
}
