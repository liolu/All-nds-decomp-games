#include "m2c.h"

M2C_UNK func_0202750c();                      /* extern */
M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_ov026_021fe3fc(); /* extern */
extern u8 data_ov026_021fefe0;

void func_ov026_021fdb88(void *arg0) {
    u16 temp_r0;

    if (data_ov026_021fefe0 != 0) {
        return;
    }
    func_020895f4(arg0 + 0x2E0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {
        func_ov026_021fe3fc(arg0, 6, 0, arg0 + 0x4FC);
    }
    if (M2C_FIELD(arg0, s16 *, 0x1654) != 0) {
        func_0202750c(arg0 + 0xC);
    }
    data_ov026_021fefe0 = 1;
}
