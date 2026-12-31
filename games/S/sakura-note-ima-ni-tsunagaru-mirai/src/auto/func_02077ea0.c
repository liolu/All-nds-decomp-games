/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 _Znwm();
void func_0207b714();
void func_0207840c();
void func_02079bd8();
void func_020708ac();

void func_02077ea0(void *arg0) {
    s32 r;

    if (M2C_FIELD(arg0, s32 *, 0x420) != 0) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x41C)) {
    case 0:
        r = _Znwm(0x478);
        if (r != 0) {
            func_0207b714(r, 2, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x420) = r;
        return;
    case 1:
        r = _Znwm(0x43C);
        if (r != 0) {
            func_0207840c(r, 1, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x420) = r;
        return;
    case 2:
        r = _Znwm(0x4EC);
        if (r != 0) {
            func_02079bd8(r, 3, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x420) = r;
        return;
    case 3:
        r = _Znwm(0x51C);
        if (r != 0) {
            func_020708ac(r, 4, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x420) = r;
        return;
    }
}
