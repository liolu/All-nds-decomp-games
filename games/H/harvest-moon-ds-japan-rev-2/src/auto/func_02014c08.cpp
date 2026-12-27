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

M2C_UNK func_0212f2ac(...); /* extern */
extern M2C_UNK data_022be514;

void func_02014c08(s8 *arg0) {
    ((VC0 *) (arg0))->v4();
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 4, 1);
}
}
