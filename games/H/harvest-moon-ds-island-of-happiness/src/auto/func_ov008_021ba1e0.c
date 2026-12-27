#include "m2c.h"

M2C_UNK func_0201a91c();                      /* extern */
M2C_UNK func_0201b120();                         /* extern */
M2C_UNK func_0201b1a4();                      /* extern */
M2C_UNK func_ov008_021bb6a0();                      /* extern */
extern M2C_UNK data_ov008_021fd2c4;

void func_ov008_021ba1e0(void) {
    if (M2C_FIELD(&data_ov008_021fd2c4, void **, 8) == NULL) {
        return;
    }
    func_0201b120(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x13F0) = 1;
    func_0201b1a4(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x13D8);
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x1314) != 0) {
        func_ov008_021bb6a0();
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd2c4, void **, 8), s32 *, 0x1384) == 0) {
        return;
    }
    func_0201a91c(M2C_FIELD(&data_ov008_021fd2c4, void **, 8) + 0x1318);
}
