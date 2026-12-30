#include "m2c.h"

M2C_UNK func_0209c78c();          /* extern */
M2C_UNK func_0209c80c();                   /* extern */
M2C_UNK func_0209c828();                   /* extern */
s32 func_0209c900();                       /* extern */
M2C_UNK func_0209c9ec();                   /* extern */
M2C_UNK func_0209cbdc();                   /* extern */
M2C_UNK func_0209cc2c();            /* extern */
M2C_UNK func_0209cc30();          /* extern */
extern M2C_UNK data_020fdd3c;

void func_ov024_02203f64(void *arg0, s16 arg1) {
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
            func_0209c78c(&data_020fdd3c, 0);
            func_0209cc2c(&data_020fdd3c, sp0);
            func_0209cc30(&data_020fdd3c, 3);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 2:
            func_0209c828(&data_020fdd3c);
            M2C_FIELD(arg0, s16 *, 0x44A) = 3;
            return;
        case 3:
            if (func_0209c900(&data_020fdd3c) == 0) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x44A) = 4;
            return;
        case 4:
            func_0209c9ec(&data_020fdd3c);
            return;
        case 5:
            func_0209cbdc(&data_020fdd3c);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 6:
            func_0209c80c(&data_020fdd3c);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
        /* fallthrough */
            return;
    }
}
