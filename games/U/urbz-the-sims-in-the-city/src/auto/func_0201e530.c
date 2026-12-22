/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001dc0();             /* extern */
M2C_UNK func_02012690();                      /* extern */
M2C_UNK func_0203b2ac();                            /* extern */
M2C_UNK func_02097b58();                          /* extern */

void func_0201e530(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 8) != 0) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x104) != 0x10) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x123) != 1) {
        return;
    }
    func_02097b58(M2C_FIELD(arg0, u8 *, 0x122));
    func_02001dc0(arg0, 1);
    func_02012690(M2C_FIELD(arg0, u8 *, 0x120), M2C_FIELD(arg0, u8 *, 0x121));
    M2C_FIELD(arg0, u8 *, 0x123) = 0U;
    func_0203b2ac();
}
