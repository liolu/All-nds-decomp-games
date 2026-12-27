/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020999ac();      /* extern */
M2C_UNK func_ov001_02099a18();      /* extern */
M2C_UNK func_ov001_02099af0();      /* extern */
M2C_UNK func_ov001_02099cb4();                      /* extern */
M2C_UNK func_ov001_02099dd8();               /* extern */
M2C_UNK func_ov001_0209a81c();               /* extern */
extern void *data_ov001_0217171c;

void func_ov001_020b0884(void) {
    func_ov001_020999ac(0x8F, 0);
    func_ov001_02099af0(0x90, 0);
    func_ov001_02099a18(0x92, 0);
    func_ov001_02099a18(0x8E, 3);
    func_ov001_02099cb4();
    func_ov001_02099dd8(0x1E);
    func_ov001_0209a81c(0);
    M2C_FIELD(data_ov001_0217171c, s32 *, 0x3A0) = 1;
}
