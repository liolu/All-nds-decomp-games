#include "m2c.h"

M2C_UNK func_02007120(); /* extern */
extern M2C_UNK data_020b8c00;
extern M2C_UNK data_020b8c04;

void func_ov008_020c2a40(void) {
    func_02007120(0, &data_020b8c04, 4);
    M2C_FIELD(&data_020b8c00, s32 *, 4) =
        (s32) ((((((M2C_FIELD(&data_020b8c00, s32 *, 4) & ~1) | 0xE) & ~0x30) | 0x30) & ~0xC0) | 0x1C0);
}
