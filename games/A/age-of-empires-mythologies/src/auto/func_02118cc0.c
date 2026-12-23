/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02116610();                            /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
extern M2C_UNK data_02169470;
extern M2C_UNK func_02118b50;

void func_02118cc0(void) {
    if (M2C_FIELD(&data_02169470, u16 *, 0) == 0) {
        M2C_FIELD(&data_02169470, u16 *, 0) = 1U;
        func_02116610();
        M2C_FIELD(&data_02169470, s16 *, 0x10) = 0;
        M2C_FIELD(&data_02169470, s32 *, 4)    = 0;
        M2C_FIELD(&data_02169470, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02169470, s16 *, 0x36) = 0;
        M2C_FIELD(&data_02169470, s16 *, 0x34) = 0;
        M2C_FIELD(&data_02169470, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_02169470, s16 *, 0x38) = 0;
        do {

        } while (func_02116710(6, 1) == 0);
        func_021166c4(6, &func_02118b50);
    }
}
