#include "m2c.h"

M2C_UNK func_ov008_021ba1e0();                      /* extern */
M2C_UNK func_ov008_021ba26c();                      /* extern */
M2C_UNK func_ov008_021be11c(); /* extern */
extern M2C_UNK data_ov008_021fd52c;

void func_ov008_021c07c0(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 0x24) != 0) {
        func_ov008_021ba1e0();
        func_ov008_021ba26c();
        func_ov008_021be11c(0, M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_ov008_021fd52c, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_ov008_021fd52c, void **, 4) = NULL;
}
