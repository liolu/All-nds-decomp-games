#include "m2c.h"

M2C_UNK func_0209ace4();          /* extern */
M2C_UNK func_0209ad60();                   /* extern */
M2C_UNK func_0209ad7c();                   /* extern */
s32 func_0209ae54();                       /* extern */
M2C_UNK func_0209af40();                   /* extern */
M2C_UNK func_0209b130();                   /* extern */
M2C_UNK func_0209b180();            /* extern */
M2C_UNK func_0209b184();          /* extern */
extern M2C_UNK data_020fd8fc;

void func_ov024_02203338(void *arg0, s16 arg1) {
    s32 sp0[2];
    s16 temp_r0;

    if (arg1 != -1) {
        M2C_FIELD(arg0, s16 *, 0x44A) = arg1;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x44A);
    switch (temp_r0) {
        case 1:
            (*(s16 *) sp0)           = 8;
            M2C_FIELD(sp0, s16 *, 2) = 8;
            M2C_FIELD(sp0, s16 *, 4) = 0xF7;
            M2C_FIELD(sp0, s16 *, 6) = 0xB7;
            func_0209ace4(&data_020fd8fc, 0);
            func_0209b180(&data_020fd8fc, sp0);
            func_0209b184(&data_020fd8fc, 3);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 2:
            func_0209ad7c(&data_020fd8fc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 3;
            return;
        case 3:
            if (func_0209ae54(&data_020fd8fc) == 0) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x44A) = 4;
            return;
        case 4:
            func_0209af40(&data_020fd8fc);
            return;
        case 5:
            func_0209b130(&data_020fd8fc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 6:
            func_0209ad60(&data_020fd8fc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
        /* fallthrough */
            return;
    }
}
