#include "m2c.h"

void func_0208d784();
void func_0208c4a8();
void func_0208e488(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x11D4);
    if (temp_r1 == 0) {
        func_0208d784(arg0, 0);
        return;
    } else if (temp_r1 == 2) {
        func_0208d784(arg0, 0);
        return;
    } else if (temp_r1 == 3) {
        func_0208c4a8(arg0 + 0x64, 3, M2C_FIELD(arg0, s32 *, 0x7C), 0);
        return;
    }
}
