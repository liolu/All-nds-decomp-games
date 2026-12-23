/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02086538();                             /* extern */
M2C_UNK func_0208813c();     /* extern */
s32 func_02088274();       /* extern */
s32 func_020882cc();                        /* extern */
extern s32 data_020d3484;
extern s32 data_020d3530;

void func_02087f5c(void *arg0) {
    s32 sp4;

    if (func_020882cc(data_020d3484, M2C_FIELD(arg0, s32 *, 0xA4)) == 0) {
        sp4 = 0;
        M2C_FIELD(arg0, s32 *, 0xA4) =
            func_02088274(data_020d3484, M2C_FIELD(arg0, s32 *, 0xAC), 0, M2C_FIELD(arg0, s32 *, 0xB4), &sp4);
        if ((func_02086538(data_020d3484) != 0) && (data_020d3530 != 0)) {
            func_0208813c(data_020d3530, M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0xAC),
                          M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xA4));
        }
    }
}
