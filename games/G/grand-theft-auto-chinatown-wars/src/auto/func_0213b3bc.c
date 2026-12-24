/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137c4c();                            /* extern */
M2C_UNK func_02137d00();              /* extern */
s32 func_02137d4c();                        /* extern */
extern M2C_UNK data_021fb578;
extern M2C_UNK func_0213b544;

void func_0213b3bc(void) {
    if (M2C_FIELD(&data_021fb578, u16 *, 0) == 0) {
        M2C_FIELD(&data_021fb578, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021fb578, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021fb578, s32 *, 0x10) = 0;
        M2C_FIELD(&data_021fb578, s32 *, 0x28) = 0;
        M2C_FIELD(&data_021fb578, s32 *, 0x14) = 0;
        M2C_FIELD(&data_021fb578, s32 *, 0x18) = 0;
        func_02137c4c();
        do {

        } while (func_02137d4c(5, 1) == 0);
        func_02137d00(5, &func_0213b544);
    }
}
