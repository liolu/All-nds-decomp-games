/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                        /* extern */
s32 func_020457d4();       /* extern */
void *func_0204a6e8();                              /* extern */
M2C_UNK func_0205ff54();                /* extern */

void func_ov001_0214cd94(s32 arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0   = func_0204a6e8();
    temp_r0_2 = temp_r0 + (M2C_FIELD(temp_r0, u8 *, 0x3706) * 2);
    temp_r0_3 = func_0204029c(M2C_FIELD(temp_r0_2, u8 *, 0x375E), M2C_FIELD(temp_r0_2, u8 *, 0x375F));
    if (M2C_FIELD(temp_r0, s8 *, 0x3707) == 4) {
        func_0205ff54(0, 8);
        return;
    }
    if (arg0 == 0) {
        func_0205ff54(5, M2C_FIELD(temp_r0_3, s16 *, 0x1A));
        return;
    }
    if (arg0 == 2) {
        func_0205ff54(1, 0x4F);
        return;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x2000), s8 *, 5) >= 2) {
        if (func_020457d4(1, 0xAF, 0xB0) != 0) {
            func_0205ff54(1, 0xD7);
            return;
        }
        if (func_020457d4(1, 0xAD, 0xAE) != 0) {
            func_0205ff54(1, 0xD8);
            return;
        }
        func_0205ff54(1, 0x25);
        return;
    }
    func_0205ff54(5, M2C_FIELD(temp_r0_3, s16 *, 0x1A));
}
