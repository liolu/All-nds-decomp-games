#include "m2c.h"

void func_02080a18();
extern M2C_UNK data_0210bc08;

s32 func_020a5380(void *arg0) {
    u16 temp_r2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    temp_r2 = M2C_FIELD(arg0, u16 *, 6);
    if (temp_r1 == 2) {
        func_02080a18(&data_0210bc08, 0, temp_r2);
        func_02080a18(&data_0210bc08, 1, (s32) M2C_FIELD(arg0, u16 *, 6));
    } else {
        func_02080a18(&data_0210bc08, temp_r1, temp_r2);
    }
    return 0;
}
