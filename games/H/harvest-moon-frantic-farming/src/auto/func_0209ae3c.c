#include "m2c.h"

M2C_UNK func_0209aff4(); /* extern */

void func_0209ae3c(void *arg0, s32 arg1) {
    M2C_UNK sp4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;

    func_0209aff4(&sp4, 0x34, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB8), arg1);
    func_0209aff4(&sp4, 0x35, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB8), arg1);
    func_0209aff4(&sp4, 0x36, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
    func_0209aff4(&sp4, 0x37, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
    func_0209aff4(&sp4, 0x39, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
    func_0209aff4(&sp4, 0x3B, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
    var_r7 = 0;
    do {
        func_0209aff4(&sp4, var_r7 + 0x3D, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        var_r7 += 1;
    } while (var_r7 < 3);
    var_r7_2 = 0;
    do {
        func_0209aff4(&sp4, var_r7_2 + 0x40, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        func_0209aff4(&sp4, var_r7_2 + 0x43, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        func_0209aff4(&sp4, var_r7_2 + 0x46, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        var_r7_2 += 1;
    } while (var_r7_2 < 3);
    var_r7_3 = 0;
    do {
        func_0209aff4(&sp4, var_r7_3 + 0x40, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        func_0209aff4(&sp4, var_r7_3 + 0x43, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        func_0209aff4(&sp4, var_r7_3 + 0x46, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        var_r7_3 += 1;
    } while (var_r7_3 < 3);
    var_r7_4 = 0;
    do {
        func_0209aff4(&sp4, var_r7_4 + 0x3D, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0xB4), arg1);
        var_r7_4 += 1;
    } while (var_r7_4 < 3);
}
