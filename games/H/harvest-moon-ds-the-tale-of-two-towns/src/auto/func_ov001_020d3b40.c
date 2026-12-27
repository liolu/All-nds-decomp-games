/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffcd78();                     /* extern */
void *func_0200c0bc();                              /* extern */
M2C_UNK func_ov001_020cb140(); /* extern */
void *func_ov001_020cb454();                     /* extern */
M2C_UNK func_ov001_020cbc74();     /* extern */
M2C_UNK func_ov001_020cc2dc();                   /* extern */
s32 func_ov001_0212fde0();                   /* extern */

void func_ov001_020d3b40(void *arg0) {
    s32 var_r5;
    s32 var_r7;
    void *temp_r0;
    void *temp_r0_2;

    if ((s32) M2C_FIELD(func_0200c0bc(), s8 *, 7) < 0x11) {
        var_r5 = 0;
        do {
            temp_r0 = func_ov001_020cb454(M2C_FIELD((arg0 + (var_r5 * 2)), s16 *, 0x2E));
            var_r5 += 1;
            M2C_FIELD(temp_r0, s8 *, 0x19) = 0;
        } while (var_r5 < 0x10);
    } else {
        var_r7 = 0;
        do {
            temp_r0_2 = func_ov001_020cb454(M2C_FIELD((arg0 + (var_r7 * 2)), s16 *, 0x2E));
            var_r7 += 1;
            M2C_FIELD(temp_r0_2, s8 *, 0x19) = 0x1F;
        } while (var_r7 < 0x10);
    }
    func_ov001_020cc2dc(M2C_FIELD(arg0, s16 *, 0x22));
    func_ov001_020cbc74(0x15600, 0x2D500, 0);
    func_ov001_020cbc74(0x6E00, 0x3500, 1);
    func_ov001_020cbc74(0x8600, 0x4100, 2);
    func_ov001_020cbc74(0x9400, 0x16F00, 3);
    func_ov001_020cbc74(0x3F600, 0x2000, 4);
    if (func_ov001_0212fde0(0x29B) != 0) {
        func_ov001_020cb140(0, 0x11B, 0x9A);
    }
    func_01ffcd78(1);
    func_01ffcd78(0);
}
