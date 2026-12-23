/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020886d4();                         /* extern */
extern M2C_UNK data_020d220c;

void func_02089fe8(void) {
    if (M2C_FIELD(&data_020d220c, u16 *, 0) == 0) {
        M2C_FIELD(&data_020d220c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020d220c, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020d220c, s32 *, 0x10) = 0;
        func_020886d4(4);
        M2C_FIELD(&data_020d220c, s32 *, 8) = 0;
        M2C_FIELD(&data_020d220c, s32 *, 4) = 0;
    }
}
