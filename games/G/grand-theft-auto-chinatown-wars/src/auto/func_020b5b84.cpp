/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_020b5b84(s32 arg0, s8 *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(M2C_FIELD(arg1, s8 **, 8), s8 **, 0xC) = (s8 *) ((s8 *) M2C_FIELD(arg1, s8 **, 0xC));
        M2C_FIELD(M2C_FIELD(arg1, s8 **, 0xC), s8 **, 8) = (s8 *) ((s8 *) M2C_FIELD(arg1, s8 **, 8));
        M2C_FIELD(arg1, s8 **, 8)                        = (s8 *) (NULL);
        if (arg1 != NULL) {
            ((VC0 *) (arg1))->v();
        }
    }
}
}
