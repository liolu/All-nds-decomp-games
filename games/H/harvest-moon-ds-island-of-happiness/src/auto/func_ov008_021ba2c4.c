#include "m2c.h"

M2C_UNK func_0201a91c();                      /* extern */
extern M2C_UNK data_ov008_021fd2c4;

void func_ov008_021ba2c4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_0201a91c(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1318);
}
