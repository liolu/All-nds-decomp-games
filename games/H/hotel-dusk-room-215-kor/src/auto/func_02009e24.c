#include "m2c.h"

void func_02009e98();
void func_020b91e4();
void func_020b9300();
void func_02009e24(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x116) == -1) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x11c) == -1) {
        func_02009e98(arg0, arg1);
        return;
    }
    if (arg1 <= 0) {
        func_020b91e4(arg0 + 0xa8, 1);
        M2C_FIELD(arg0, s16 *, 0x11c) = -1;
        return;
    }
    func_020b9300(arg0 + 0xa8, 0, arg1);
    M2C_FIELD(arg0, s16 *, 0x11c) = (s16) arg1;
}
