#include "m2c.h"

M2C_UNK func_0211bfb0();                            /* extern */
M2C_UNK func_0211c0a8(M2C_UNK);                     /* extern */

void func_0210365c(void *arg0) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s16 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0211bfb0();
            func_0211c0a8(3);
            func_0211c0a8(4);
            func_0211c0a8(0x37);
            return;
        case 1:
            func_0211bfb0();
            func_0211c0a8(0x38);
            func_0211c0a8(9);
            func_0211c0a8(0xA);
            func_0211c0a8(0xB);
            func_0211c0a8(0xC);
            return;
        case 2:
            func_0211bfb0();
            func_0211c0a8(0x39);
            func_0211c0a8(0xE);
            func_0211c0a8(0xF);
            return;
        case 3:
            func_0211bfb0();
            func_0211c0a8(0x3A);
            func_0211c0a8(0x10);
            return;
        case 4:
            func_0211bfb0();
            func_0211c0a8(0x3B);
            func_0211c0a8(0x26);
            func_0211c0a8(0x27);
            return;
        case 5:
            func_0211bfb0();
            func_0211c0a8(0x31);
            func_0211c0a8(0x3D);
            func_0211c0a8(0x32);
            func_0211c0a8(0x33);
            func_0211c0a8(0x34);
            return;
        case 6:
            func_0211bfb0();
            func_0211c0a8(0x2E);
            return;
        case 7:
            func_0211bfb0();
            func_0211c0a8(0x2F);
            return;
        case 8:
            func_0211bfb0();
            func_0211c0a8(0x3C);
            func_0211c0a8(0x2A);
            return;
        case 9:
            func_0211bfb0();
            func_0211c0a8(0x49);
            return;
        case 10:
            func_0211bfb0();
            func_0211c0a8(0x2C);
            return;
        case 11:
            func_0211bfb0();
            return;
        case 12:
            func_0211bfb0();
            func_0211c0a8(0x2D);
            return;
        default:
            if (temp_r0 >= 0xC7 && temp_r0 <= 0xE2) {
                func_0211bfb0();
                func_0211c0a8(0x30);
            }
            return;
    }
}
