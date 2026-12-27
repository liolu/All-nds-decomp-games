/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_0206dd50(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    u8 temp_r1;

    if ((u32) (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 0x1B) + 0xFB) > 2U) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x34);
    temp_r3 = (s32) M2C_FIELD(arg0, s32 *, 0) >> 8;
    temp_r2 = (s32) M2C_FIELD(arg0, s32 *, 4) >> 8;
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (temp_r3 <= 0x26A) {
                M2C_FIELD(arg0, s32 *, 0) = 0x26C00;
            }
            if (temp_r2 <= 0x2A3) {
                M2C_FIELD(arg0, s32 *, 4) = 0x2A500;
            }
            return;
        case 8:
            if (temp_r2 < 0x1FC) {
                return;
            }
            if (temp_r2 > 0x24A) {
                return;
            }
            if (temp_r3 >= 0x112) {
                M2C_FIELD(arg0, s32 *, 0) = 0x11000;
            }
            return;
    }
}
