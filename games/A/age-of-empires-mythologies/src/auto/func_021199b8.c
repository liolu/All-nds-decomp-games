/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02116610();                            /* extern */
M2C_UNK func_021166c4();              /* extern */
s32 func_02116710();                        /* extern */
extern M2C_UNK data_02169518;
extern M2C_UNK func_02119b40;

void func_021199b8(void) {
    if (M2C_FIELD(&data_02169518, u16 *, 0) == 0) {
        M2C_FIELD(&data_02169518, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02169518, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02169518, s32 *, 0x10) = 0;
        M2C_FIELD(&data_02169518, s32 *, 0x28) = 0;
        M2C_FIELD(&data_02169518, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02169518, s32 *, 0x18) = 0;
        func_02116610();
        do {

        } while (func_02116710(5, 1) == 0);
        func_021166c4(5, &func_02119b40);
    }
}
