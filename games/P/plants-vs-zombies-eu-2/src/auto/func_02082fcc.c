/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff94b8();                    /* extern */
s32 func_0205eee8();                             /* extern */
M2C_UNK func_02081dac();             /* extern */
M2C_UNK func_020827d8();             /* extern */
s32 func_02082f70();                                /* extern */
M2C_UNK func_02088688();                      /* extern */
M2C_UNK func_02088a04();                      /* extern */
M2C_UNK func_02088c58();                      /* extern */
M2C_UNK func_0208b498();             /* extern */

void func_02082fcc(void *arg0, M2C_UNK arg1) {
    s32 temp_r6;

    if (func_02082f70() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xAB) != 0) {
        temp_r6 = M2C_FIELD(arg0, s32 *, 0xB8);
        if ((temp_r6 < func_01ff94b8(M2C_FIELD(arg0, s32 *, 0xBC) * 2, 3)) && (temp_r6 > 0)) {
            func_020827d8(arg0, arg1);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xAA) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB8) >= func_01ff94b8(M2C_FIELD(arg0, s32 *, 0xBC), 3)) {
        return;
    }
    func_02081dac(arg0, arg1);
    func_02088688(arg0);
    func_02088c58(arg0);
    if (func_0205eee8(M2C_FIELD(arg0, s32 *, 4)) != 0) {
        func_0208b498(arg0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0x3B) {
        func_02088a04(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) == 0) {
        return;
    }
    func_0208b498(arg0, arg1);
}
