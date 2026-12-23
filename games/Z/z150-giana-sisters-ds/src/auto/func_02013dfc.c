/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013be8();                            /* extern */
M2C_UNK func_02013d94();                         /* extern */
M2C_UNK func_02013e74();                            /* extern */
M2C_UNK func_02014030();                   /* extern */
M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_02018bf4();              /* extern */
s32 func_02018c40();                        /* extern */
extern M2C_UNK data_02063590;
extern M2C_UNK data_02063680;
extern M2C_UNK func_02013fc0;
extern M2C_UNK func_02013fdc;
extern M2C_UNK func_02014024;

void func_02013dfc(void) {
    if (M2C_FIELD(&data_02063590, s32 *, 8) == 0) {
        M2C_FIELD(&data_02063590, s32 *, 8) = 1;
        func_02013be8();
        M2C_FIELD(&data_02063590, s32 *, 0xC) = 0;
        func_02018b44();
        do {

        } while (func_02018c40(0xD, 1) == 0);
        func_02018bf4(0xD, &func_02013fc0);
        func_02013e74();
        func_02018bf4(0xD, NULL);
        func_02018bf4(0xD, &func_02013fdc);
        M2C_FIELD(&data_02063590, s32 *, 0x18) = 0;
        func_02014030(&data_02063680);
        func_02018bf4(0x11, &func_02014024);
        func_02013d94(0);
    }
}
