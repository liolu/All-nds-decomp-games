/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_02012494();              /* extern */
s32 func_020124e0();                        /* extern */
M2C_UNK func_0201a590();                            /* extern */
M2C_UNK func_0201a73c();                         /* extern */
M2C_UNK func_0201a81c();                            /* extern */
M2C_UNK func_0201a9d8();                   /* extern */
extern M2C_UNK data_02136974;
extern M2C_UNK data_02136a60;
extern M2C_UNK func_0201a968;
extern M2C_UNK func_0201a984;
extern M2C_UNK func_0201a9cc;

void func_0201a7a4(void) {
    if (M2C_FIELD(&data_02136974, s32 *, 8) == 0) {
        M2C_FIELD(&data_02136974, s32 *, 8) = 1;
        func_0201a590();
        M2C_FIELD(&data_02136974, s32 *, 0xC) = 0;
        func_020123e4();
        do {

        } while (func_020124e0(0xD, 1) == 0);
        func_02012494(0xD, &func_0201a968);
        func_0201a81c();
        func_02012494(0xD, NULL);
        func_02012494(0xD, &func_0201a984);
        M2C_FIELD(&data_02136974, s32 *, 0x18) = 0;
        func_0201a9d8(&data_02136a60);
        func_02012494(0x11, &func_0201a9cc);
        func_0201a73c(0);
    }
}
