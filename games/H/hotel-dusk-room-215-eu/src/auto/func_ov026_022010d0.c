#include "m2c.h"

M2C_UNK func_020285a8();                      /* extern */
M2C_UNK func_0208ae08();                         /* extern */
M2C_UNK func_ov026_02201944(); /* extern */
extern u8 data_ov026_02202520;

void func_ov026_022010d0(void *arg0) {
    u16 temp_r0;

    if (data_ov026_02202520 != 0) {
        return;
    }
    func_0208ae08(arg0 + 0x2E0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {
        func_ov026_02201944(arg0, 6, 0, arg0 + 0x4FC);
    }
    if (M2C_FIELD(arg0, s16 *, 0x1654) != 0) {
        func_020285a8(arg0 + 0xC);
    }
    data_ov026_02202520 = 1;
}
