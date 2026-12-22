/* compiler: dsi/1.1p1 */
#include "m2c.h"

void **func_0201be4c();                      /* extern */
M2C_UNK func_0209d410();   /* extern */
M2C_UNK func_0209e334(); /* extern */

void func_02092138(void) {
    s32 var_r5;
    s32 var_r5_2;
    void **temp_r0;

    var_r5 = 0x13;
    do {
        func_0209e334(9, var_r5, 1, 1, 1);
        func_0209e334(0xA, var_r5, 1, 1, 1);
        var_r5 += 1;
    } while (var_r5 <= 0x19);
    func_0209e334(0xA, 0x19, 1, 2, 1);
    func_0209e334(9, 0x12, 1, 2, 1);
    func_0209e334(0xB, 0x12, 1, 2, 1);
    var_r5_2 = 0x11;
    do {
        func_0209e334(0xA, var_r5_2, 1, 3, 1);
        var_r5_2 += 1;
    } while (var_r5_2 <= 0x18);
    func_0209e334(9, 0x12, 1, 3, 1);
    func_0209e334(0xB, 0x12, 1, 3, 1);
    temp_r0                      = func_0201be4c(1);
    M2C_FIELD(*temp_r0, s8 *, 0) = 0;
    M2C_FIELD(*temp_r0, s8 *, 1) = 0xA;
    M2C_FIELD(*temp_r0, s8 *, 2) = 0x19;
    func_0209e334(0x13, 0x2B, 0x1A, 2, 1);
    func_0209e334(0x12, 0x2C, 0x1A, 1, 1);
    func_0209e334(0x12, 0x2C, 0x1A, 2, 1);
    func_0209e334(0x11, 0x2D, 0x1A, 1, 1);
    func_0209e334(0x13, 0x2C, 0x1A, 1, 1);
    func_0209e334(0x13, 0x2D, 0x1A, 1, 1);
    func_0209e334(0x12, 0x2D, 0x1A, 3, 2);
    func_0209e334(0x13, 0x2D, 0x1A, 3, 2);
    func_0209e334(0x12, 0x2D, 0x1A, 4, 3);
    func_0209e334(0x13, 0x2D, 0x1A, 4, 3);
    func_0209e334(0x13, 0x2C, 0x1A, 4, 3);
    func_0209d410(0, 0x13, 0x2C);
}
