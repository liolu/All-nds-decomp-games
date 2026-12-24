/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021362ac();
s32 func_02134d74();
extern M2C_UNK data_021f9804;

void func_02136440(void) {
    if (M2C_FIELD(&data_021f9804, u16 *, 0) == 0) {
        M2C_FIELD(&data_021f9804, u16 *, 0) = 1U;
        func_021362ac(1);
        M2C_FIELD(&data_021f9804, s32 *, 4) = 0;
        M2C_FIELD(&data_021f9804, s32 *, 8) = 0;
        func_02134d74(0x10);
    }
}
