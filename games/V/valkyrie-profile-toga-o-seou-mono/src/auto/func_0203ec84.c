/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203d670();
s32 func_0203c42c();
void func_0203b054();
void func_0203ec84(void *arg0) {
    s8 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    if (func_0203d670(arg0) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s8 *, 2);
    switch (temp_r0) {
        case 0:
        case 1:
            if (func_0203c42c(M2C_FIELD(arg0, s32 *, 8)) != 3) {
                return;
            }
            func_0203b054(M2C_FIELD(arg0, s32 *, 4));
            return;
        case 2:
            func_0203b054(M2C_FIELD(arg0, s32 *, 4));
            return;
        case 3:
        case 4:
            return;
    }
}
