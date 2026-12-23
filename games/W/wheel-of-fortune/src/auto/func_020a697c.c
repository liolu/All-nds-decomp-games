/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a6768();                            /* extern */
M2C_UNK func_020a6914();                         /* extern */
M2C_UNK func_020a69f4();                            /* extern */
M2C_UNK func_020a6bb0();                   /* extern */
M2C_UNK func_020aec18();                            /* extern */
M2C_UNK func_020aecc8();              /* extern */
s32 func_020aed14();                        /* extern */
extern M2C_UNK data_020f2594;
extern M2C_UNK data_020f2680;
extern M2C_UNK func_020a6b40;
extern M2C_UNK func_020a6b5c;
extern M2C_UNK func_020a6ba4;

void func_020a697c(void) {
    if (M2C_FIELD(&data_020f2594, s32 *, 8) == 0) {
        M2C_FIELD(&data_020f2594, s32 *, 8) = 1;
        func_020a6768();
        M2C_FIELD(&data_020f2594, s32 *, 0xC) = 0;
        func_020aec18();
        do {

        } while (func_020aed14(0xD, 1) == 0);
        func_020aecc8(0xD, &func_020a6b40);
        func_020a69f4();
        func_020aecc8(0xD, NULL);
        func_020aecc8(0xD, &func_020a6b5c);
        M2C_FIELD(&data_020f2594, s32 *, 0x18) = 0;
        func_020a6bb0(&data_020f2680);
        func_020aecc8(0x11, &func_020a6ba4);
        func_020a6914(0);
    }
}
