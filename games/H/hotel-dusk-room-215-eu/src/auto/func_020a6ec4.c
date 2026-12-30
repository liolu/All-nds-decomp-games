#include "m2c.h"

void func_0208222c();
extern M2C_UNK data_0210f110;

s32 func_020a6ec4(void *arg0) {
    u16 temp_r2;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    temp_r2 = M2C_FIELD(arg0, u16 *, 6);
    if (temp_r1 == 2) {
        func_0208222c(&data_0210f110, 0, temp_r2);
        func_0208222c(&data_0210f110, 1, (s32) M2C_FIELD(arg0, u16 *, 6));
    } else {
        func_0208222c(&data_0210f110, temp_r1, temp_r2);
    }
    return 0;
}
