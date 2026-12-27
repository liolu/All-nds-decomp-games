#include "m2c.h"

M2C_UNK func_ov008_021be11c(); /* extern */
M2C_UNK func_ov008_021c2974();                      /* extern */
M2C_UNK func_ov008_021c9070();                      /* extern */
void *func_ov008_021cab10();                        /* extern */
M2C_UNK func_ov008_021cab20();               /* extern */
M2C_UNK func_ov008_021f15f4();                   /* extern */
extern M2C_UNK data_ov008_021fd54c;

void func_ov008_021c526c(void) {
    if (func_ov008_021cab10() == NULL) {
        return;
    }
    if (M2C_FIELD(func_ov008_021cab10(), s32 *, 0xE4) != 0) {
        if (M2C_FIELD(&data_ov008_021fd54c, s32 *, 0x18) != 0) {
            M2C_FIELD(&data_ov008_021fd54c, s32 *, 0x14) = 1;
        } else {
            func_ov008_021f15f4(M2C_FIELD(func_ov008_021cab10(), s32 *, 0xE4));
            M2C_FIELD(func_ov008_021cab10(), s32 *, 0xE4) = 0;
        }
    }
    func_ov008_021c2974();
    func_ov008_021cab20(0);
    if (M2C_FIELD(&data_ov008_021fd54c, s32 *, 8) != 0) {
        func_ov008_021be11c(4, M2C_FIELD(&data_ov008_021fd54c, s32 *, 8), 0);
        M2C_FIELD(&data_ov008_021fd54c, s32 *, 8) = 0;
    }
    func_ov008_021c9070();
    M2C_FIELD(func_ov008_021cab10(), s8 *, 0x18) = 1;
}
