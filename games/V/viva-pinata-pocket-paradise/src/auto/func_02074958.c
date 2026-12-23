/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073d54();                                /* extern */
M2C_UNK func_02074f50();                            /* extern */
s16 func_0209222c();                                /* extern */
extern M2C_UNK data_020c5f60;
extern M2C_UNK data_020c6500;
extern M2C_UNK data_020c6540;
extern M2C_UNK data_020c6600;

void func_02074958(void) {
    if (M2C_FIELD(&data_020c6600, s32 *, 0x54) == 0x8000) {
        func_02074f50();
    }
    if (M2C_FIELD(&data_020c6600, s32 *, 0x54) == 0) {
        func_02074f50();
    }
    do {
        M2C_FIELD(&data_020c6540, u16 *, 0x24) = (u16) (M2C_FIELD(&data_020c6540, u16 *, 0x24) + 1);
        if ((u32) M2C_FIELD(&data_020c6540, u16 *, 0x24) > 0xEU) {
            M2C_FIELD(&data_020c6540, u16 *, 0x24) = 1U;
        }
    } while (!(M2C_FIELD(&data_020c6600, s32 *, 0x54) & (1 << (M2C_FIELD(&data_020c6540, u16 *, 0x24) - 1))));
    M2C_FIELD(&data_020c6540, s16 *, 0x26)   = func_0209222c();
    M2C_FIELD(&data_020c6500, void **, 0x60) = (void *) ((M2C_UNK *) ((s8 *) &data_020c5f60 + (0xC0 * func_02073d54())));
}
