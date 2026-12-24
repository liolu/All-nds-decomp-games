#include "m2c.h"

void func_020b3700();
extern M2C_UNK data_020fddd4;

void func_02062b18(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x16C);
    if (temp_r0 == 0) {
        func_020b3700(&data_020fddd4, 0, 5, 0);
        return;
    } else if (temp_r0 == 1) {
        func_020b3700(&data_020fddd4, 0, 3, 0);
        return;
    }
}
