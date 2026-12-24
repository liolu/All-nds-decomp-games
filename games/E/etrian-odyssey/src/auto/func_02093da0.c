#include "m2c.h"

M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02093da0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA) == 0) {
        return;
    }
    func_02017528();
    func_020174d8(0x14);
    func_02017470(M2C_FIELD(arg0, s32 *, 4));
    func_02017810(0, 0, 0x100, 0xC0, 0x2A);
    func_0201748c();
    func_020174d8(0x1F);
    func_02017500(0);
}
