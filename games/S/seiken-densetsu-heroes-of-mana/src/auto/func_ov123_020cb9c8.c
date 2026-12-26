#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_02031ac0(s32);                         /* extern */
M2C_UNK func_02031db0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_ov123_020cb810(void *);                /* extern */
extern M2C_UNK func_ov123_020cb6e0;

void *func_ov123_020cb9c8(void *arg0) {
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x1b54));
    func_02031ac0(M2C_FIELD(arg0, s32 *, 0x1b48));
    func_ov123_020cb810(arg0 + 0x1134);
    func_02031db0(arg0 + 0x89C, 5, 0x1B8, &func_ov123_020cb6e0);
    func_02031db0(arg0 + 4, 5, 0x1B8, &func_ov123_020cb6e0);
    func_02031a80(arg0);
    return arg0;
}
