#include "m2c.h"

M2C_UNK func_0201a91c();                      /* extern */
M2C_UNK func_ov008_021ba1e0();                      /* extern */
M2C_UNK func_ov008_021bb6a0();                      /* extern */
extern M2C_UNK data_ov008_021fd2e8;

void func_ov008_021bc9a8(void) {
    if (M2C_FIELD(&data_ov008_021fd2e8, void **, 0) == NULL) {
        return;
    }
    if (M2C_FIELD(&data_ov008_021fd2e8, s32 *, 0x14) != 0) {
        func_ov008_021bb6a0();
    }
    func_ov008_021ba1e0();
    if (M2C_FIELD(M2C_FIELD(&data_ov008_021fd2e8, void **, 0), s32 *, 0x1188) != 0) {
        func_0201a91c(M2C_FIELD(&data_ov008_021fd2e8, void **, 0) + 0x111C);
    }
    M2C_FIELD(M2C_FIELD(&data_ov008_021fd2e8, void **, 0), s32 *, 0x1004) = -7;
}
