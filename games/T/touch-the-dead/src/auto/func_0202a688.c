/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202a6bc();                            /* extern */
s32 func_02054330();                             /* extern */
M2C_UNK func_020933cc();                            /* extern */
M2C_UNK func_02095000();                   /* extern */
extern M2C_UNK data_020a798c;

void func_0202a688(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x3FFFFFFFU) {
        func_0202a6bc();
    }
    temp_r0 = func_02054330(arg1 * 4);
    if (temp_r0 == 0) {
        func_02095000(&data_020a798c);
        func_020933cc();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
