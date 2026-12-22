#include "m2c.h"

M2C_UNK func_02084454(); /* extern */
M2C_UNK func_02085280();                     /* extern */
M2C_UNK func_020852c4();                         /* extern */
M2C_UNK func_020855ac(); /* extern */
s32 func_0208d164();                                /* extern */
s32 func_0208d17c();                                /* extern */
s32 func_020ab2f0();                                /* extern */
extern s32 data_021dd040;

void func_020ab5a0(void) {
    s32 temp_r0;
    s32 var_r0;

    if (data_021dd040 & 0x80) {
        func_020855ac(0, 0, 0xD8, 0x60, 0x20, 0x28, 0, 0x455, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 0x200) {
        func_020852c4(0x44C);
        func_02085280(0xE6);
        func_020852c4(0x44D);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (!(data_021dd040 & 0x100)) {
        return;
    }
    temp_r0 = func_0208d164();
    if ((temp_r0 == 0) && (func_0208d17c() == 0)) {
        var_r0 = 0x647;
    } else {
        var_r0 = func_020ab2f0();
    }
    if (var_r0 > 0) {
        func_020855ac(0, 0, 0xE0, 0x60, 0x18, 0x28, 0, (s32) (u16) var_r0, 0, 0x2D);
    }
    if (temp_r0 <= 0) {
        return;
    }
    func_020855ac(0, 0x60, 0x60, 0xC, 0x50, 0x90, 0, 0x636, 0, 0x2D);
    func_02084454(0x60, 0x60, 0x50, 0xC, 0xA0, 0x90, temp_r0, 0, 0, 0x2D);
}
