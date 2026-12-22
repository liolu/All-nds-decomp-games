/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002170();                                /* extern */
M2C_UNK func_0200a820();                         /* extern */
M2C_UNK func_0200a830();                         /* extern */
s32 func_0200aee0();                         /* extern */
M2C_UNK func_02083158();                      /* extern */
M2C_UNK func_020831b8(); /* extern */
M2C_UNK func_020833e8();                      /* extern */
M2C_UNK func_0208348c();                      /* extern */
extern void *data_020af130;

void *func_020830b0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    M2C_FIELD(arg0, s16 *, 2) = 0;
    temp_r0                   = func_02002170();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, u16 *, 0) = (u16) temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0200a830(M2C_FIELD(arg0, u16 *, 0));
    temp_r5 = func_0200aee0(arg1);
    func_0200a820(M2C_FIELD(arg0, u16 *, 0));
    if (temp_r5 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 3;
        return arg0;
    }
    func_020833e8(arg0);
    func_0208348c(arg0);
    func_020831b8(arg0, 0, 0, 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 2)    = 1;
    data_020af130                = arg0;
    func_02083158(arg0);
    return arg0;
}
