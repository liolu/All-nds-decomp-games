#include "m2c.h"

M2C_UNK func_020174d8();                     /* extern */
M2C_UNK func_02017500();                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017f28(); /* extern */

void func_0208ba58(void *arg0) {
    s32 temp_r2;

    if ((u32) M2C_FIELD(arg0, u8 *, 0x24) > 3U) {
        return;
    }
    func_02017f28(0x80001, M2C_FIELD(arg0, s32 *, 0x1C) * 0x64, 0, 0, 0x3F800000, 0, 0);
    func_02017f28(0x80001, M2C_FIELD(arg0, s32 *, 0x20) * 0x64, 0, 0x80, 0x3F800000, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x25) == 0) {
        return;
    }
    func_020174d8();
    func_02017528();
    func_02017f28(1, M2C_FIELD(arg0, s32 *, 0xC) * 0x64, 0, 0x45, 0x3F800000, 0, 1);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r2 != 0) {
        func_02017f28(1, temp_r2 * 0x64, 0, 0x85, 0x3F800000, 0, 1);
    }
    func_02017500(0);
    func_020174d8(0x1F);
}
