/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054ddc();                        /* extern */
s32 func_0205a024();                                /* extern */
M2C_UNK func_02088154(); /* extern */
extern s32 data_020d3484;

void func_02059aa0(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = func_02054ddc(func_0205a024() + 0xD0, arg1);
    if (arg1 != 0) {
        func_02088154(data_020d3484, temp_r1, M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, s32 *, 4),
                      M2C_FIELD(arg0, s32 *, 8), 0);
    }
}
