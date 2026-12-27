#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *v7(M2C_UNK);
};

extern "C" {

M2C_UNK func_02002400(s8 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02003f1c(s8 *);                      /* extern */
M2C_UNK func_02003f40(s8 *);                      /* extern */
M2C_UNK func_020bca4c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

s32 func_02002380(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(((VC0 *) ((s8 *) (arg0) + 0x2C))->v7(0), s32 *, 4);
    func_02003f1c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
        func_02003f40(arg0);
        func_020bca4c(1, 1, 1);
    }
    func_02002400(arg0, arg1, arg2, arg3);
    return M2C_FIELD(arg0, s32 *, 8);
}
}
