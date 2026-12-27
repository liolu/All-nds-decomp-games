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

M2C_UNK func_02130740(...); /* extern */
extern M2C_UNK data_022c7b4c;

void func_0201848c(s8 *arg0) {
    ((VC0 *) (arg0))->v4();
    func_02130740(&data_022c7b4c, 0, 0, arg0 + 4, 1);
}
}
