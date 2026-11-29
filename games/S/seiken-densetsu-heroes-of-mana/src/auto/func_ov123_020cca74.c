#include "m2c.h"

M2C_UNK func_02031ac0(s32);                         /* extern */
M2C_UNK func_02031db0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_ov123_020cc45c;
extern M2C_UNK func_ov123_020cc6a8;

void *func_ov123_020cca74(void *arg0) {
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x588));
    func_02031db0(arg0 + 0x39C, 5, 0x60, &func_ov123_020cc6a8);
    func_02031db0(arg0 + 0x1BC, 5, 0x60, &func_ov123_020cc6a8);
    func_02031db0(arg0 + 0x40, 5, 0x4C, &func_ov123_020cc45c);
    return arg0;
}
