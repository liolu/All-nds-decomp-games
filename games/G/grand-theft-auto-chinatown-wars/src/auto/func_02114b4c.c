/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211952c();
void func_0211b8f8();
s32 func_02113650();
void func_02111970();
s32 func_02119784();
void func_02119624();
extern M2C_UNK data_0216da3c;

s32 func_02114b4c(void **arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_0211952c((s32) arg0, arg1, (s32) &sp0) == 0) {
        func_0211b8f8((s32) arg0, (s32) &data_0216da3c);
        return 2;
    }
    if (M2C_FIELD(sp0, s32 *, 0x14) == 0) {
        func_0211b8f8((s32) arg0, (s32) &data_0216da3c);
        return 2;
    }
    var_r0 = func_02113650((s32) arg0, (s32) sp0);
    if (var_r0 == 0) {
        M2C_FIELD(sp0, s32 *, 0x18) = (s32) (M2C_FIELD(sp0, s32 *, 0x18) - 1);
        if ((M2C_FIELD(temp_r4, s32 *, 0x100) == 0) && ((s32) M2C_FIELD(sp0, s32 *, 0x18) <= 0)) {
            func_02111970(M2C_FIELD(sp0, s32 *, 0x14));
            M2C_FIELD(sp0, s32 *, 0x14) = 0;
            if (func_02119784((s32) sp0) != 0) {
                func_02119624((s32) arg0, (s32) sp0);
            }
        }
        var_r0 = 0;
    }
    return var_r0;
}
