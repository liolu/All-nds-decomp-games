/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006b8c(); /* extern */
s32 func_020a6fac();       /* extern */
M2C_UNK func_020a7014();                /* extern */
s32 func_020a715c();                         /* extern */
s32 func_020a7170();                         /* extern */
s32 func_020a72e4();               /* extern */
s32 func_020a7384();      /* extern */
M2C_UNK func_020a7440();                /* extern */
extern s32 data_020cfa78;
extern s32 data_020cfa7c;
extern s32 data_020cfa80;
extern M2C_UNK data_020cfa84;

void func_0207c250(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_020a715c(0);
    func_020a7014(0, func_020a7384(0, temp_r4, func_020a7170(0), 2));
    temp_r0       = func_020a6fac(0, 0x3A000, 8);
    data_020cfa78 = func_020a72e4(0, temp_r0, temp_r0 + 0x3A000);
    temp_r5       = func_020a715c(0);
    temp_r0_2     = func_020a7170(0);
    data_020cfa7c = func_020a72e4(0, temp_r5, temp_r0_2);
    func_020a7440(0, data_020cfa78);
    func_02006b8c(&data_020cfa84, 0, 0x1E4);
    M2C_FIELD(&data_020cfa84, s32 *, 0)     = temp_r5;
    M2C_FIELD(&data_020cfa84, s32 *, 4)     = (s32) (temp_r5 + 0xFF);
    M2C_FIELD(&data_020cfa84, s16 *, 8)     = 6;
    M2C_FIELD(&data_020cfa84, s16 *, 0xA)   = 1;
    M2C_FIELD(&data_020cfa84, s32 *, 0x1E0) = 1;
    data_020cfa80                           = temp_r0_2;
}
