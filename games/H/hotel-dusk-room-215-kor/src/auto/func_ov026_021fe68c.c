#include "m2c.h"

M2C_UNK func_02027f84();                      /* extern */
M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_ov026_021fee48(); /* extern */
extern u8 data_ov026_021ff980;

void func_ov026_021fe68c(void *arg0) {
    u16 temp_r0;

    if (data_ov026_021ff980 != 0) {
        return;
    }
    func_0208a314(arg0 + 0x2E0);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2AC);
    if ((temp_r0 != 0) && (temp_r0 != 5)) {
        func_ov026_021fee48(arg0, 6, 0, arg0 + 0x4FC);
    }
    if (M2C_FIELD(arg0, s16 *, 0x1654) != 0) {
        func_02027f84(arg0 + 0xC);
    }
    data_ov026_021ff980 = 1;
}
