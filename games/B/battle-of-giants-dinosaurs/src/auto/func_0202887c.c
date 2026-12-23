/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088274();   /* extern */
extern s32 data_020d3484;

void func_0202887c(void *arg0) {
    s32 sp4;

    if (M2C_FIELD(arg0, s32 *, 0xA0) != -1) {
        sp4 = 0;
        func_02088274(data_020d3484, M2C_FIELD(arg0, s32 *, 0xA0), 0, 0, &sp4);
    }
}
