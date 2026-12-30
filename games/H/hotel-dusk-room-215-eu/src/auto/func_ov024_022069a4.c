#include "m2c.h"

M2C_UNK func_0209c828();          /* extern */
M2C_UNK func_0209c8a4();                   /* extern */
M2C_UNK func_0209c8c0();                   /* extern */
s32 func_0209c998();                       /* extern */
M2C_UNK func_0209ca84();                   /* extern */
M2C_UNK func_0209cc74();                   /* extern */
M2C_UNK func_0209ccc4();            /* extern */
M2C_UNK func_0209ccc8();          /* extern */
extern M2C_UNK data_02100ddc;

void func_ov024_022069a4(void *arg0, s16 arg1) {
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
            func_0209c828(&data_02100ddc, 0);
            func_0209ccc4(&data_02100ddc, sp0);
            func_0209ccc8(&data_02100ddc, 3);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 2:
            func_0209c8c0(&data_02100ddc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 3;
            return;
        case 3:
            if (func_0209c998(&data_02100ddc) == 0) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x44A) = 4;
            return;
        case 4:
            func_0209ca84(&data_02100ddc);
            return;
        case 5:
            func_0209cc74(&data_02100ddc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 6:
            func_0209c8a4(&data_02100ddc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
        /* fallthrough */
            return;
    }
}
