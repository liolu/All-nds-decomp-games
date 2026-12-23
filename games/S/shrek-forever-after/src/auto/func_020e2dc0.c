/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e2bac();                            /* extern */
M2C_UNK func_020e2d58();                         /* extern */
M2C_UNK func_020e2e38();                            /* extern */
M2C_UNK func_020e2ff4();                   /* extern */
M2C_UNK func_020ed170();                            /* extern */
M2C_UNK func_020ed220();              /* extern */
s32 func_020ed26c();                        /* extern */
extern M2C_UNK data_0214bed4;
extern M2C_UNK data_0214bfc0;
extern M2C_UNK func_020e2f84;
extern M2C_UNK func_020e2fa0;
extern M2C_UNK func_020e2fe8;

void func_020e2dc0(void) {
    if (M2C_FIELD(&data_0214bed4, s32 *, 8) == 0) {
        M2C_FIELD(&data_0214bed4, s32 *, 8) = 1;
        func_020e2bac();
        M2C_FIELD(&data_0214bed4, s32 *, 0xC) = 0;
        func_020ed170();
        do {

        } while (func_020ed26c(0xD, 1) == 0);
        func_020ed220(0xD, &func_020e2f84);
        func_020e2e38();
        func_020ed220(0xD, NULL);
        func_020ed220(0xD, &func_020e2fa0);
        M2C_FIELD(&data_0214bed4, s32 *, 0x18) = 0;
        func_020e2ff4(&data_0214bfc0);
        func_020ed220(0x11, &func_020e2fe8);
        func_020e2d58(0);
    }
}
