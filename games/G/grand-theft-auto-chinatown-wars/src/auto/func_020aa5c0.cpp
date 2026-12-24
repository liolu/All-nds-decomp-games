/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_020aa5c0(s8 *arg0, s8 *arg1) {
    s8 *temp_r2;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, u8 *, 8) = (u8) ((u8) (M2C_FIELD(arg1, u8 *, 8) + 1));
    }
    temp_r2                   = (s8 *) (M2C_FIELD(arg0, s8 **, 4));
    M2C_FIELD(arg0, s8 **, 4) = (s8 *) (arg1);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r2, u8 *, 8) - 1));
        if ((M2C_FIELD(temp_r2, u8 *, 8) == 0) && (temp_r2 != NULL)) {
            ((VC0 *) (temp_r2))->v();
        }
    }
}
}
