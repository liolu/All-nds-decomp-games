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

M2C_UNK func_02138214(M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK func_0213a80c(s8 *);                      /* extern */
extern M2C_UNK data_022eb328;

void func_02005648(s8 *arg0) {
    ((VC0 *) (arg0))->v4();
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return;
    }
    func_0213a80c(arg0 + 0x14);
    func_02138214(&data_022eb328, 0, 0, arg0 + 4, 0);
}
}
