#include "m2c.h"

void func_020770e0();
void func_02077434();
void func_02077000();
void func_02077030();
void func_02076f00(void *arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 == 1) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r1 == 1) {
            return;
        }
        if (temp_r1 == 5) {
            func_020770e0(arg0);
        }
        func_02077434(arg0);
        func_02077000(arg0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
    }
    func_02077030(arg0);
}
