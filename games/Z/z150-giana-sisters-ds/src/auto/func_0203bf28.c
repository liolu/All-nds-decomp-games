/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203be9c();                          /* extern */
s32 func_0203bee0();                          /* extern */
s32 func_0203bf14();                          /* extern */
M2C_UNK func_0203cac4();                    /* extern */
M2C_UNK func_0203caec();                         /* extern */

void func_0203bf28(void *arg0) {
    if (func_0203bee0() == 0) {
        func_0203caec(M2C_FIELD(arg0, s32 *, 8));
        return;
    }
    if (func_0203bee0(arg0) != 3) {
        if ((func_0203bf14(arg0) == 0) && (func_0203be9c(arg0) == 0)) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 0);
        }
        if ((func_0203bf14(arg0) != 0) && (func_0203be9c(arg0) == 0)) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 1);
        }
        if ((func_0203bf14(arg0) == 0) && (func_0203be9c(arg0) != 0)) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 2);
        }
        if ((func_0203bf14(arg0) != 0) && (func_0203be9c(arg0) != 0)) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 3);
        }
    } else {
        if (func_0203be9c(arg0) != 0) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 4);
        }
        if (func_0203be9c(arg0) == 0) {
            func_0203cac4(M2C_FIELD(arg0, s32 *, 8), 5);
        }
    }
}
