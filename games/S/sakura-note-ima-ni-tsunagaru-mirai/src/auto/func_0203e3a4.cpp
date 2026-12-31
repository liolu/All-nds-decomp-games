#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
extern M2C_UNK data_020942d8;

s8 *func_0203e3a4(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020942d8);
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 8) = (s32) (arg1);
    return (s8 *) (arg0);
}
}
