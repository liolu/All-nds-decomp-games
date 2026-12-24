/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
M2C_UNK func_0209e6e4(...);                  
extern M2C_UNK data_02161cb0;

M2C_UNK **func_0209ee64(M2C_UNK **arg0) {
    *arg0 = &data_02161cb0;
    ((VC0 *) (arg0))->v();
    func_0209e6e4(arg0);
    return (M2C_UNK **) (arg0);
}
}
