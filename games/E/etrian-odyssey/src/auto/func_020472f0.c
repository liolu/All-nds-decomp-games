#include "m2c.h"

M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0209cdf0(void *);                      /* extern */
M2C_UNK func_020aeb28(s32);                         /* extern */

void func_020472f0(void *arg0) {
    func_020aeb28(arg0 + 0x174);
    func_02017470(0xC1FFE8FF);
    func_02017528();
    func_020174d8(0xF);
    func_02017810(0, 0, 0x100, 0x13, 1);
    func_020174d8(0x1F);
    func_02017500(0);
    func_0201748c();
    if (M2C_FIELD(arg0, u8 *, 0x128) != 3) {
        return;
    }
    func_0209cdf0(arg0);
}
