#include "m2c.h"

M2C_UNK func_0201b120();                      /* extern */
M2C_UNK func_0201b1a4();                      /* extern */
extern void *data_ov008_021fd2e8;

void func_ov008_021bd9f4(s32 arg0) {
    func_0201b120(data_ov008_021fd2e8 + 0x11DC);
    M2C_FIELD(data_ov008_021fd2e8, s32 *, 0x1000) = arg0;
    func_0201b1a4(data_ov008_021fd2e8 + 0x11DC);
}
