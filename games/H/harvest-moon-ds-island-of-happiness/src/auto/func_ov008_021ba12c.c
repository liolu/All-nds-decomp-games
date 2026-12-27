#include "m2c.h"

M2C_UNK func_0201a67c(); /* extern */
s32 func_0201a94c();                          /* extern */
M2C_UNK func_0201aa18();                      /* extern */
M2C_UNK func_0201b108();                         /* extern */
extern M2C_UNK data_ov008_021fd2c4;
extern M2C_UNK data_ov008_021fd2cc;
extern M2C_UNK func_ov008_021ba4e0;

void func_ov008_021ba12c(void) {
    func_0201b108(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x1384) != 0) &&
        (func_0201a94c(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1318) == 0)) {
        return;
    }
    func_0201a67c(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1318, &func_ov008_021ba4e0, &data_ov008_021fd2cc,
                  M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1000, 0x1000, 0x10);
    func_0201aa18(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1318);
}
