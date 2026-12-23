/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012b2c();                            /* extern */
M2C_UNK func_02016a2c();                   /* extern */
M2C_UNK func_02016a44();                   /* extern */
M2C_UNK func_0202b894();                            /* extern */
M2C_UNK func_0202bac0();                            /* extern */
M2C_UNK func_0202c348();                            /* extern */
extern M2C_UNK data_02069cc4;
extern M2C_UNK data_02069cd4;
extern M2C_UNK data_02069ce4;
extern M2C_UNK func_0202b7cc;
extern M2C_UNK func_0202b7f4;

void func_0202b708(void) {
    if (M2C_FIELD(&data_02069cc4, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_02069cc4, s32 *, 0xC) = 1;
        func_02012b2c();
        M2C_FIELD(&data_02069cc4, M2C_UNK **, 0x10) = &func_0202b7cc;
        M2C_FIELD(&data_02069cc4, s32 *, 0x14)      = 0;
        M2C_FIELD(&data_02069cc4, M2C_UNK **, 0x20) = &func_0202b7f4;
        M2C_FIELD(&data_02069cc4, s32 *, 0x24)      = 0;
        func_02016a2c(&data_02069cd4);
        func_02016a44(&data_02069ce4);
        func_0202b894();
        func_0202c348();
        func_0202bac0();
        M2C_FIELD(&data_02069cc4, s8 *, 0)  = -1;
        M2C_FIELD(&data_02069cc4, s32 *, 4) = 1;
    }
}
