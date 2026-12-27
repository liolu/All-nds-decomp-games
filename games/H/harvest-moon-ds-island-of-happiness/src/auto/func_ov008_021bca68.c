#include "m2c.h"

M2C_UNK func_0201a67c(); /* extern */
s32 func_0201a94c();                          /* extern */
M2C_UNK func_0201aa18();                      /* extern */
extern void *data_ov008_021fd2e8;
extern M2C_UNK func_ov008_021bcaf0;

void func_ov008_021bca68(void) {
    if ((M2C_FIELD(data_ov008_021fd2e8, s32 *, 0x1188) != 0) && (func_0201a94c(data_ov008_021fd2e8 + 0x111C) == 0)) {
        return;
    }
    func_0201a67c(data_ov008_021fd2e8 + 0x111C, &func_ov008_021bcaf0, data_ov008_021fd2e8, data_ov008_021fd2e8 + 0x1000,
                  0x1000, 0x10);
    func_0201aa18(data_ov008_021fd2e8 + 0x111C);
}
