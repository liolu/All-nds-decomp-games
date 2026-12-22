/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

void *func_0204029c();                        /* extern */
s32 func_0204a7a0();                 /* extern */
M2C_UNK func_0204a7c4();             /* extern */

void func_02045f74(void *arg0) {
    u8 temp_r6;
    u8 var_r7;
    void *temp_r0;

    temp_r6 = M2C_FIELD(arg0, u8 *, 0x620);
    var_r7  = 0;
    do {
        temp_r0 = func_0204029c(temp_r6, var_r7);
        if ((temp_r0 != NULL) && ((M2C_FIELD(arg0, u8 *, 0x620) != temp_r6) || (M2C_FIELD(arg0, u8 *, 0x621) != var_r7))) {
            if (func_0204a7a0(temp_r0 + 0xC, 0x10000) != 0) {
                if ((M2C_FIELD(temp_r0, u8 *, 0x5E9) == M2C_FIELD(arg0, u8 *, 0x620)) &&
                    (M2C_FIELD(temp_r0, u8 *, 0x5EA) == M2C_FIELD(arg0, u8 *, 0x621))) {
                    func_0204a7c4(temp_r0 + 0xC, 0x10000);
                }
            }
            if (func_0204a7a0(temp_r0 + 0x10, 0x4000) != 0) {
                if ((M2C_FIELD(temp_r0, u8 *, 0x5ED) == M2C_FIELD(arg0, u8 *, 0x620)) &&
                    (M2C_FIELD(temp_r0, u8 *, 0x5EE) == M2C_FIELD(arg0, u8 *, 0x621))) {
                    func_0204a7c4(temp_r0 + 0x10, 0x4000);
                }
            }
        }
        var_r7 += 1;
    } while ((u32) var_r7 < 7U);
}
