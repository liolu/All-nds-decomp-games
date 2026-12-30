#include "m2c.h"

void func_02009f54();
void func_020ba3c4();
void func_020ba274();
void func_02009ee0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x112) == -1) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x118) == -1) {
        func_02009f54(arg0, arg1);
        return;
    }
    if (arg1 <= 0) {
        func_020ba3c4(arg0 + 0xA4, 1);
        M2C_FIELD(arg0, s16 *, 0x118) = -1;
        return;
    }
    func_020ba274(arg0 + 0xA4, 0, arg1);
    M2C_FIELD(arg0, s16 *, 0x118) = (s16) arg1;
}
