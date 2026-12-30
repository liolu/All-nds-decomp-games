#include "m2c.h"

M2C_UNK func_0209acec();          /* extern */
M2C_UNK func_0209ad68();                   /* extern */
M2C_UNK func_0209ad84();                   /* extern */
s32 func_0209ae5c();                       /* extern */
M2C_UNK func_0209af48();                   /* extern */
M2C_UNK func_0209b138();                   /* extern */
M2C_UNK func_0209b188();            /* extern */
M2C_UNK func_0209b18c();          /* extern */
extern M2C_UNK data_020fddfc;

void func_ov024_02203458(void *arg0, s16 arg1) {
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
            func_0209acec(&data_020fddfc, 0);
            func_0209b188(&data_020fddfc, sp0);
            func_0209b18c(&data_020fddfc, 3);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 2:
            func_0209ad84(&data_020fddfc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 3;
            return;
        case 3:
            if (func_0209ae5c(&data_020fddfc) == 0) {
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x44A) = 4;
            return;
        case 4:
            func_0209af48(&data_020fddfc);
            return;
        case 5:
            func_0209b138(&data_020fddfc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
            return;
        case 6:
            func_0209ad68(&data_020fddfc);
            M2C_FIELD(arg0, s16 *, 0x44A) = 0;
        /* fallthrough */
            return;
    }
}
