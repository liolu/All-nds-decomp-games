/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02034ff4();            /* extern */
u32 func_02046734();                                /* extern */
M2C_UNK func_020545a0();   /* extern */
M2C_UNK func_02054abc();   /* extern */
M2C_UNK func_02055d20();                     /* extern */
M2C_UNK func_020651a0();                         /* extern */
extern M2C_UNK data_02141120;

void func_02054b00(s32 arg0) {
    if (arg0 == 0x17) {
        func_020545a0(1, 3, 1);
    }
    if (arg0 == 0xEF) {
        func_02055d20(4);
    }
    if (arg0 == 0xFF) {
        func_020545a0(2, 0, 1);
    }
    if (arg0 == 0x102) {
        func_020545a0(2, 5, 0);
    }
    if (arg0 == 0xFD) {
        func_020545a0(2, 5, 1);
    }
    if (arg0 == 0x101) {
        func_020545a0(2, 5, 2);
    }
    if (arg0 == 0xE4) {
        func_020545a0(3, 0, 2);
    }
    if (arg0 == 0xE5) {
        func_020545a0(3, 3, 3);
    }
    if (arg0 == 0x105) {
        func_020545a0(3, 0, 3);
    }
    if (arg0 == 0xEC) {
        func_020545a0(3, 4, 0);
    }
    if (arg0 == 0x111) {
        func_020545a0(4, 4, 0);
        if (M2C_FIELD(&data_02141120, u8 *, 0x24) == 0) {
            func_020651a0(0x159);
        } else {
            func_020651a0(0x15A);
        }
    }
    if (arg0 == 0xEC) {
        func_020545a0(3, 4, 0);
    }
    if (arg0 == 0x110) {
        func_020545a0(4, 1, 2);
    }
    if (arg0 == 0xF9) {
        func_020545a0(4, 5, 4);
    }
    if (arg0 == 0x117) {
        func_020545a0(6, 0, 0);
    }
    if (func_02046734() >= 0x7530U) {
        func_02054abc(5, 3, 1);
    }
    if (arg0 != 0xFB) {
        return;
    }
    func_02034ff4(0x29, 1);
}
