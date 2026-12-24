/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK data_021fb4ec;
extern M2C_UNK func_0213a9b4;

void func_0213a814(void) {
    if (M2C_FIELD(&data_021fb4ec, u16 *, 0) == 0) {
        M2C_FIELD(&data_021fb4ec, u16 *, 0) = 1U;
        M2C_FIELD(&data_021fb4ec, s32 *, 4) = 0;
        M2C_FIELD(&data_021fb4ec, s32 *, 8) = 0;
        func_02137c4c();
        do {

        } while (func_02137d4c(9, 1) == 0);
        *(s32 *) 0x027FFF90 = 0;
        func_02137d00(9, &func_0213a9b4);
    }
}
